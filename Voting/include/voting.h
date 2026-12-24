#ifndef VOTING_H
#define VOTING_H

#include "encryption.h"

#define MAX_CANDIDATES 50
#define MAX_CANDIDATE_NAME 100
#define MAX_VOTERS 1000
#define CANDIDATE_FILE "data/candidates.txt"
#define VOTES_FILE "data/votes.txt"
#define VOTERS_FILE "data/voters.txt"

/* Candidate structure */
typedef struct {
    int id;
    char name[MAX_CANDIDATE_NAME];
    int vote_count;
} Candidate;

/* Voting system structure */
typedef struct {
    Candidate candidates[MAX_CANDIDATES];
    int total_candidates;
    int total_votes;
    char voters[MAX_VOTERS][100]; /* Track voter IDs/names */
    int voter_count;
} VotingSystem;

/* Function prototypes */
VotingSystem* init_voting_system();
void add_candidate(VotingSystem *system, const char *name);
void delete_candidate(VotingSystem *system, int candidate_id);
void edit_candidate(VotingSystem *system, int candidate_id, const char *new_name);
void cast_vote(VotingSystem *system, int candidate_id, const char *voter_id);
int has_voter_voted(VotingSystem *system, const char *voter_id);
void display_results(VotingSystem *system);
void save_system_to_file(VotingSystem *system);
void load_system_from_file(VotingSystem *system);
void free_voting_system(VotingSystem *system);

#endif
