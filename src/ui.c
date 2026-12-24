
#include "../include/ui.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Clear console screen (Windows and Unix compatible) */
void clear_screen() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

/* Print application header */
void print_header() {
    clear_screen();
    printf("\n");
    printf("========================================\n");
    printf("   SECURE VOTING SYSTEM - Version 1.0\n");
    printf("  Encrypted | Secure | Transparent\n");
    printf("========================================\n");
    printf("\n");
}

/* Print main menu */
void print_main_menu() {
    print_header();
    printf("\n");
    printf("MAIN MENU\n");
    printf("---------------------\n");
    printf("[1] Vote Now\n");
    printf("[2] View Voting Results\n");
    printf("[3] Admin Panel\n");
    printf("[4] Exit Application\n");
    printf("\nEnter your choice (1-4): ");
}

/* Print admin menu */
void print_admin_menu() {
    print_header();
    printf("\n");
    printf("ADMIN PANEL\n");
    printf("---------------------\n");
    printf("[1] Add New Candidate\n");
    printf("[2] Edit Candidate\n");
    printf("[3] Delete Candidate\n");
    printf("[4] View All Candidates\n");
    printf("[5] View Voting Results\n");
    printf("[6] Reset All Votes\n");
    printf("[7] Back to Main Menu\n");
    printf("\nEnter your choice (1-7): ");
}

/* Print candidate list */
void print_candidate_list(VotingSystem *system) {
    print_header();
    printf("\n");
    printf("CANDIDATE LIST\n");
    printf("---------------------\n");

    if (system->total_candidates == 0) {
        printf("No candidates available!\n");
    } else {
        printf("\nID  | Candidate Name\n");
        printf("----|-----------------------------\n");
        for (int i = 0; i < system->total_candidates; i++) {
            printf("%-2d  | %s\n", 
                   system->candidates[i].id,
                   system->candidates[i].name);
        }
    }

    printf("\n");
}

/* Print voter menu */
void print_voter_menu(VotingSystem *system) {
    print_header();
    printf("\n");
    printf("CAST YOUR VOTE\n");
    printf("---------------------\n");

    if (system->total_candidates == 0) {
        printf("No candidates available!\n");
    } else {
        printf("\nID  | Candidate Name\n");
        printf("----|-----------------------------\n");
        for (int i = 0; i < system->total_candidates; i++) {
            printf("%-2d  | %s\n", 
                   system->candidates[i].id,
                   system->candidates[i].name);
        }
        printf("\nEnter candidate ID (0 to cancel): ");
    }
}

/* Print separator line */
void print_separator() {
    printf("\n====================================================\n\n");
}

/* Get string input */
void get_input(char *input, int max_length) {
    fgets(input, max_length, stdin);
    /* Remove trailing newline */
    input[strcspn(input, "\n")] = 0;
}

/* Get integer input */
int get_integer_input() {
    int value;
    char buffer[100];
    fgets(buffer, sizeof(buffer), stdin);
    sscanf(buffer, "%d", &value);
    return value;
}

/* Print success message */
void print_success_message(const char *message) {
    printf("\n✓ [SUCCESS] %s\n", message);
}

/* Print error message */
void print_error_message(const char *message) {
    printf("\n✗ [ERROR] %s\n", message);
}

/* Print info message */
void print_info_message(const char *message) {
    printf("\nℹ [INFO] %s\n", message);
}

/* Pause screen and wait for input */
void pause_screen() {
    printf("\nPress Enter to continue...");
    char dummy[2];
    fgets(dummy, sizeof(dummy), stdin);
}
