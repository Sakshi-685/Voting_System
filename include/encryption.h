#ifndef ENCRYPTION_H
#define ENCRYPTION_H

#include <string.h>
#include <stdlib.h>

/* Encryption structure to store encrypted data */
typedef struct {
    unsigned char *data;
    int length;
} EncryptedVote;

/* XOR encryption key */
#define ENCRYPTION_KEY "VotingSystem2025"
#define KEY_LENGTH 16

/* Function prototypes */
EncryptedVote* encrypt_vote(const char *vote, int vote_length);
char* decrypt_vote(const EncryptedVote *encrypted);
void free_encrypted_vote(EncryptedVote *encrypted);
unsigned char xor_cipher(unsigned char byte, int position);

#endif
