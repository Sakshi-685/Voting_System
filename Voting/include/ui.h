#ifndef UI_H
#define UI_H

#include "voting.h"

/* Function prototypes for UI operations */
void clear_screen();
void print_header();
void print_main_menu();
void print_admin_menu();
void print_candidate_list(VotingSystem *system);
void print_voter_menu(VotingSystem *system);
void get_input(char *input, int max_length);
int get_integer_input();
void print_separator();
void print_success_message(const char *message);
void print_error_message(const char *message);
void print_info_message(const char *message);
void pause_screen();

#endif
