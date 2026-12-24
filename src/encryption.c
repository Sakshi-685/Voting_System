#include "../include/encryption.h"
#include <stdio.h>

/* XOR cipher operation with key cycling */
unsigned char xor_cipher(unsigned char byte, int position) {
    return byte ^ ENCRYPTION_KEY[position % KEY_LENGTH];
}

/* Encrypt a vote */
EncryptedVote* encrypt_vote(const char *vote, int vote_length) {
    EncryptedVote *encrypted = (EncryptedVote *)malloc(sizeof(EncryptedVote));
    encrypted->length = vote_length;
    encrypted->data = (unsigned char *)malloc(vote_length);

    for (int i = 0; i < vote_length; i++) {
        encrypted->data[i] = xor_cipher((unsigned char)vote[i], i);
    }

    return encrypted;
}

/* Decrypt a vote */
char* decrypt_vote(const EncryptedVote *encrypted) {
    char *decrypted = (char *)malloc(encrypted->length + 1);
    
    for (int i = 0; i < encrypted->length; i++) {
        decrypted[i] = (char)xor_cipher(encrypted->data[i], i);
    }
    decrypted[encrypted->length] = '\0';

    return decrypted;
}

/* Free encrypted vote memory */
void free_encrypted_vote(EncryptedVote *encrypted) {
    if (encrypted) {
        if (encrypted->data) {
            free(encrypted->data);
        }
        free(encrypted);
    }
}
