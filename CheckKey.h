#ifndef CHECKKEY_H
#define CHECKKEY_H

#include <cstdint>
#include <stdbool.h>

bool CalculateSHA512(const uint8_t* data, size_t length, uint8_t* hash_output);
bool VerifySPRXIntegrity(const uint8_t* encrypted_data, size_t data_size);
bool DecryptSPRX(const uint8_t* encrypted_data, size_t encrypted_size, uint8_t** decrypted_output, size_t* decrypted_size);
bool LoadEncryptedSPRX(const char* sprx_path, uint8_t** output_data, size_t* output_size);
bool LoadDecryptedModule(const uint8_t* module_data, size_t module_size);
/**
 * @brief Vérifie la validité d'un fichier clé avec sécurité renforcée
 * @param key_path Chemin vers le fichier contenant la clé
 * @return true si la clé est valide, false sinon
 */
bool CheckKeyFile(const char* key_path);

/**
 * @brief Vérifie l'intégrité du fichier de clé (anti-tampering)
 * @param key_path Chemin vers le fichier
 * @return true si le fichier n'a pas été modifié, false sinon
 */
bool VerifyKeyFileIntegrity(const char* key_path);

/**
 * @brief Calcule un hash sécurisé d'une chaîne
 * @param data Données à hasher
 * @param length Longueur des données
 * @return Hash 64-bit
 */
uint64_t SecureHash(const char* data, size_t length);

/**
 * @brief Nettoie de manière sécurisée un buffer en mémoire
 * @param buffer Buffer à nettoyer
 * @param size Taille du buffer
 */
void SecureZeroMemory(void* buffer, size_t size);

/**
 * @brief Vérifie si le processus est débogué (anti-debug)
 * @return true si un debugger est détecté, false sinon
 */
bool IsDebuggerPresent();

/**
 * @brief Décode une clé Base64 de manière sécurisée
 * @param encoded Chaîne encodée en Base64
 * @param decoded Buffer de sortie
 * @param max_size Taille maximale du buffer
 * @return Nombre d'octets décodés, ou -1 en cas d'erreur
 */
int SecureBase64Decode(const char* encoded, char* decoded, size_t max_size);

#endif // CHECKKEY_H
