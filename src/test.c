#include <stdio.h>
#include <openssl/evp.h>

int main(void) {
    printf("OpenSSL SHA-256 available: %s\n",
           EVP_sha256() ? "yes" : "no");

    return 0;
}