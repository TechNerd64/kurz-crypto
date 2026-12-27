#include <stdint.h>
#include <stdbool.h>
#include <openssl/evp.h>
#include <stdio.h>
#include <string.h>

const char *sha256hash(const char *message) {
    static char output[65];
    unsigned char digest[EVP_MAX_MD_SIZE];
    unsigned int digest_length = 0;

    EVP_MD_CTX *ctx = EVP_MD_CTX_new();

    if (!ctx) return "";

    int success = EVP_DigestInit_ex(ctx, EVP_sha256(), NULL) == 1 &&
        EVP_DigestUpdate(ctx, message, strlen(message)) == 1 &&
        EVP_DigestFinal_ex(ctx, digest, &digest_length) == 1;

    EVP_MD_CTX_free(ctx);

    if (!success || digest_length !=32) return "";
    for (int i = 0; i < 32; i++) {
        snprintf(output + i * 2, 3, "%02x", digest[i]);
    }
    return output;
}