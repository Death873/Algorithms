#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int count = 0;
void computeLPSArray(char* pat, int M, int* lps) {
    int len = 0;
    lps[0] = 0;
    int i = 1;

    while (i < M) {
        count+=1;
        if (pat[i] == pat[len]) {
            len++;
            lps[i] = len;
            i++;
            count+=3;
        } else {
            count+=1;
            if (len != 0) {
                len = lps[len - 1];
                count+=1;
            } else {
                lps[i] = 0;
                i++;
                count+=2;
            }
        }
    }
}

void KMPSearch(char* pat, char* txt) {
    int M = strlen(pat);
    int N = strlen(txt);
    int* lps = (int*)malloc(sizeof(int) * M);

    computeLPSArray(pat, M, lps);

    int i = 0;
    int j = 0;
    int found = 0;

    while (i < N) {
        count+=1;
        if (pat[j] == txt[i]) {
            j++;
            i++;
            count+=2;
        }

        if (j == M) {
            printf("Found pattern at index %d \n", i - j);
            j = lps[j - 1];
            found = 1;
            count+=2;
        } else if (i < N && pat[j] != txt[i]) {
            count+=1;
            if (j != 0){
                j = lps[j - 1];
                count+=1;
            }
            else{
                i = i + 1;
                count+=1;
            }
        }
    }
    
    if (!found) {
        printf("Pattern not found.\n");
    }

}

int main() {
    char txt[1000], pat[100];

    printf("Enter text: ");
    scanf("%[^\n]%*c", txt);

    printf("Enter pattern: ");
    scanf("%[^\n]%*c", pat);

    KMPSearch(pat, txt);
    printf("Time Complexity %d",count);
    return 0;
}