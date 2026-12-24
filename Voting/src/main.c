#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/voting.h"
#include "../include/encryption.h"
#include "../include/ui.h"

/* Function to handle voting */
void handle_voting(VotingSystem *system) {
    char voter_id[100];
    int candidate_id;

    print_header();
    printf("┌───────────────────────────────────────────────────────────────┐\n");
    printf("│                    VOTER REGISTRATION                         │\n");
    printf("└───────────────────────────────────────────────────────────────┘\n\n");
    printf("Enter your Voter ID (Name/ID): ");
    get_input(voter_id, sizeof(voter_id));

    if (strlen(voter_id) == 0) {
        print_error_message("Voter ID cannot be empty!");
        pause_screen();
        return;
    }

    if (system->total_candidates == 0) {
        print_error_message("No candidates available for voting!");
        pause_screen();
        return;
    }

    print_voter_menu(system);
    candidate_id = get_integer_input();

    if (candidate_id == 0) {
        print_info_message("Voting cancelled.");
        pause_screen();
        return;
    }

    cast_vote(system, candidate_id, voter_id);
    pause_screen();
}

/* Function to handle admin operations */
void handle_admin_panel(VotingSystem *system) {
    int choice;
    char input[MAX_CANDIDATE_NAME];
    int candidate_id;

    while (1) {
        print_admin_menu();
        choice = get_integer_input();

        switch (choice) {
            case 1: /* Add candidate */
                print_header();
                printf("\n┌───────────────────────────────────────────────────────────────┐\n");
                printf("│                    ADD NEW CANDIDATE                           │\n");
                printf("└───────────────────────────────────────────────────────────────┘\n\n");
                printf("Enter candidate name: ");
                get_input(input, sizeof(input));
                add_candidate(system, input);
                pause_screen();
                break;

            case 2: /* Edit candidate */
                print_candidate_list(system);
                printf("Enter candidate ID to edit: ");
                candidate_id = get_integer_input();
                printf("Enter new candidate name: ");
                get_input(input, sizeof(input));
                edit_candidate(system, candidate_id, input);
                pause_screen();
                break;

            case 3: /* Delete candidate */
                print_candidate_list(system);
                printf("Enter candidate ID to delete: ");
                candidate_id = get_integer_input();
                delete_candidate(system, candidate_id);
                pause_screen();
                break;

            case 4: /* View candidates */
                print_candidate_list(system);
                pause_screen();
                break;

            case 5: /* View results */
                display_results(system);
                pause_screen();
                break;

            case 6: /* Reset votes */
                print_header();
                printf("\n[WARNING] This will reset all votes! Are you sure? (yes/no): ");
                get_input(input, sizeof(input));
                if (strcmp(input, "yes") == 0) {
                    for (int i = 0; i < system->total_candidates; i++) {
                        system->candidates[i].vote_count = 0;
                    }
                    system->total_votes = 0;
                    system->voter_count = 0;
                    save_system_to_file(system);
                    print_success_message("All votes have been reset!");
                } else {
                    print_info_message("Operation cancelled.");
                }
                pause_screen();
                break;

            case 7: /* Back to main menu */
                return;

            default:
                print_error_message("Invalid choice! Please try again.");
                pause_screen();
        }
    }
}

/* Main function */
int main() {
    VotingSystem *system = init_voting_system();
    int choice;

    while (1) {
        print_main_menu();
        choice = get_integer_input();

        switch (choice) {
            case 1: /* Vote */
                handle_voting(system);
                break;

            case 2: /* View results */
                display_results(system);
                pause_screen();
                break;

            case 3: /* Admin panel */
                handle_admin_panel(system);
                break;

            case 4: /* Exit */
                print_header();
                printf("\nThank you for using the Secure Voting System!\n");
                printf("Your vote matters. Democracy depends on you.\n\n");
                save_system_to_file(system);
                free_voting_system(system);
                return 0;

            default:
                print_error_message("Invalid choice! Please enter 1-4.");
                pause_screen();
        }
    }

    return 0;
}
