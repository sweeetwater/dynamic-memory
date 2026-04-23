#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_WORDS 5

// Print dictionary
void printDictionary(char **list, int size) {
    for (int i = 0; i < size; i++) {
        printf("[%d] %s\n", i, list[i]);
    }
}

// Search for a word
int searchWord(char **list, int size, const char *word) {
    for (int i = 0; i < size; i++) {
        if (strcmp(list[i], word) == 0) {
            return i; // found
        }                                                                                           // at this point i don't even know what i'm doing
    }
    return -1; // not found
}

// Update word at index
void updateWord(char **list, int index, const char *newWord) {
    free(list[index]); // free old memory
    list[index] = (char*)malloc(strlen(newWord) + 1);
    strcpy(list[index], newWord);
}

// Delete word and shift left
void deleteWord(char **list, int *size, const char *word) {
    int idx = searchWord(list, *size, word);
    if (idx == -1) return; // not found

    free(list[idx]); // free memory of deleted word
    for (int i = idx; i < *size - 1; i++) {
        list[i] = list[i + 1]; // shift left
    }
    (*size)--; // reduce size
}

int main() {
    char *words[MAX_WORDS];
    int size = MAX_WORDS;

    //Initialized dictionary
    const char *initWords[MAX_WORDS] = {"alpha", "bravo", "charlie", "delta", "echo"};
    for (int i = 0; i < MAX_WORDS; i++) {
        words[i] = (char*)malloc(strlen(initWords[i]) + 1);
        strcpy(words[i], initWords[i]);
    }

    printf("[Initial Dictionary]\n");
    printDictionary(words, size);

    //Searched for "delta"
    int idx = searchWord(words, size, "delta");
    if (idx != -1) {
        printf("\n[Search Result]\n%s found at index %d\n", words[idx], idx);
    }

    //Update "bravo" to "blueberry"
    updateWord(words, 1, "blueberry");
    printf("\n[After Update]\n");
    printDictionary(words, size);

    // Delete "charlie"
    deleteWord(words, &size, "charlie");
    printf("\n[After Delete]\n");
    printDictionary(words, size);

    // Free all memory
    for (int i = 0; i < size; i++) {
        free(words[i]);
    }

    return 0;
}
