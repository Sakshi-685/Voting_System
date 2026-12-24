#include "../include/voting.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Initialize voting system */
VotingSystem* init_voting_system() {
    VotingSystem *system = (VotingSystem *)malloc(sizeof(VotingSystem));
    system->total_candidates = 0;
    system->total_votes = 0;
    system->voter_count = 0;
    
    /* Create data directory if needed and load existing data */
    load_system_from_file(system);
    
    return system;
}

/* Add a new candidate */
void add_candidate(VotingSystem *system, const char *name) {
    if (system->total_candidates >= MAX_CANDIDATES) {
        printf("\n[ERROR] Maximum candidates limit reached!\n");
        return;
    }
    
    if (strlen(name) == 0) {
        printf("\n[ERROR] Candidate name cannot be empty!\n");
        return;
    }

    /* Check for duplicate names */
    for (int i = 0; i < system->total_candidates; i++) {
        if (strcmp(system->candidates[i].name, name) == 0) {
            printf("\n[ERROR] Candidate '%s' already exists!\n", name);
            return;
        }
    }

    system->candidates[system->total_candidates].id = system->total_candidates + 1;
    strcpy(system->candidates[system->total_candidates].name, name);
    system->candidates[system->total_candidates].vote_count = 0;
    system->total_candidates++;

    printf("\n[SUCCESS] Candidate '%s' added successfully!\n", name);
    save_system_to_file(system);
}

/* Delete a candidate */
void delete_candidate(VotingSystem *system, int candidate_id) {
    if (candidate_id < 1 || candidate_id > system->total_candidates) {
        printf("\n[ERROR] Invalid candidate ID!\n");
        return;
    }

    /* Shift candidates array */
    for (int i = candidate_id - 1; i < system->total_candidates - 1; i++) {
        system->candidates[i] = system->candidates[i + 1];
        system->candidates[i].id = i + 1;
    }
    
    system->total_candidates--;
    printf("\n[SUCCESS] Candidate deleted successfully!\n");
    save_system_to_file(system);
}

/* Edit candidate name */
void edit_candidate(VotingSystem *system, int candidate_id, const char *new_name) {
    if (candidate_id < 1 || candidate_id > system->total_candidates) {
        printf("\n[ERROR] Invalid candidate ID!\n");
        return;
    }

    if (strlen(new_name) == 0) {
        printf("\n[ERROR] Candidate name cannot be empty!\n");
        return;
    }

    /* Check for duplicate names */
    for (int i = 0; i < system->total_candidates; i++) {
        if (i != candidate_id - 1 && strcmp(system->candidates[i].name, new_name) == 0) {
            printf("\n[ERROR] Candidate '%s' already exists!\n", new_name);
            return;
        }
    }

    strcpy(system->candidates[candidate_id - 1].name, new_name);
    printf("\n[SUCCESS] Candidate updated successfully!\n");
    save_system_to_file(system);
}

/* Check if voter has already voted */
int has_voter_voted(VotingSystem *system, const char *voter_id) {
    for (int i = 0; i < system->voter_count; i++) {
        if (strcmp(system->voters[i], voter_id) == 0) {
            return 1;
        }
    }
    return 0;
}

/* Cast a vote */
void cast_vote(VotingSystem *system, int candidate_id, const char *voter_id) {
    if (candidate_id < 1 || candidate_id > system->total_candidates) {
        printf("\n[ERROR] Invalid candidate ID!\n");
        return;
    }

    if (has_voter_voted(system, voter_id)) {
        printf("\n[ERROR] You have already voted! One vote per person.\n");
        return;
    }

    if (system->voter_count >= MAX_VOTERS) {
        printf("\n[ERROR] Maximum voters limit reached!\n");
        return;
    }

    system->candidates[candidate_id - 1].vote_count++;
    system->total_votes++;
    strcpy(system->voters[system->voter_count], voter_id);
    system->voter_count++;

    printf("\n[SUCCESS] Your vote for '%s' has been recorded securely!\n", 
           system->candidates[candidate_id - 1].name);
    save_system_to_file(system);
}

/* Display voting results */
void display_results(VotingSystem *system) {
    if (system->total_candidates == 0) {
        printf("\n[INFO] No candidates available!\n");
        return;
    }

    printf("\n");
    printf("====================================================\n");
    printf("         VOTING RESULTS SUMMARY\n");
    printf("====================================================\n\n");
    printf("Total Votes Cast: %d\n\n", system->total_votes);
    printf("%-5s | %-30s | %-10s | %-8s\n", "ID", "Candidate Name", "Votes", "Percent");
    printf("-----+----------------------------------+----------+--------\n");

    for (int i = 0; i < system->total_candidates; i++) {
        double percentage = system->total_votes > 0 
            ? (system->candidates[i].vote_count * 100.0) / system->total_votes 
            : 0;
        printf("%-5d | %-30s | %-10d | %.2f%%\n", 
               system->candidates[i].id,
               system->candidates[i].name,
               system->candidates[i].vote_count,
               percentage);
    }
    printf("-----+----------------------------------+----------+--------\n\n");
}

/* Save system to files */
void save_system_to_file(VotingSystem *system) {
    FILE *file = fopen(CANDIDATE_FILE, "w");
    if (file == NULL) {
        printf("[WARNING] Could not save candidates to file.\n");
        return;
    }

    fprintf(file, "%d\n", system->total_candidates);
    for (int i = 0; i < system->total_candidates; i++) {
        fprintf(file, "%d|%s|%d\n", 
                system->candidates[i].id,
                system->candidates[i].name,
                system->candidates[i].vote_count);
    }
    fclose(file);

    file = fopen(VOTERS_FILE, "w");
    if (file == NULL) {
        printf("[WARNING] Could not save voters to file.\n");
        return;
    }

    fprintf(file, "%d\n", system->voter_count);
    for (int i = 0; i < system->voter_count; i++) {
        fprintf(file, "%s\n", system->voters[i]);
    }
    fclose(file);
}

/* Load system from files */
void load_system_from_file(VotingSystem *system) {
    FILE *file = fopen(CANDIDATE_FILE, "r");
    if (file == NULL) {
        system->total_candidates = 0;
        return;
    }

    fscanf(file, "%d\n", &system->total_candidates);
    for (int i = 0; i < system->total_candidates; i++) {
        fscanf(file, "%d|%99[^|]|%d\n",
               &system->candidates[i].id,
               system->candidates[i].name,
               &system->candidates[i].vote_count);
    }
    fclose(file);

    file = fopen(VOTERS_FILE, "r");
    if (file == NULL) {
        system->voter_count = 0;
        return;
    }

    fscanf(file, "%d\n", &system->voter_count);
    for (int i = 0; i < system->voter_count; i++) {
        fscanf(file, "%99s\n", system->voters[i]);
    }
    fclose(file);

    system->total_votes = 0;
    for (int i = 0; i < system->total_candidates; i++) {
        system->total_votes += system->candidates[i].vote_count;
    }
}

/* Free voting system */
void free_voting_system(VotingSystem *system) {
    if (system) {
        free(system);
    }
}
