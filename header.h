#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// ---------------- CONSTANTS ----------------
#define MAX_PAPERS 100
#define MAX_KEYWORDS 10
#define MAX_KEYWORD_LEN 30
#define MAX_TITLE_LEN 100
#define MAX_AUTHOR_LEN 50
#define MAX_PAPERS_PER_KEYWORD 50

// ---------------- STRUCTURES ----------------
struct Paper {
    int id;
    char title[MAX_TITLE_LEN];
    char author[MAX_AUTHOR_LEN];
    char keywords[MAX_KEYWORDS][MAX_KEYWORD_LEN];
    int keywordCount;
};

struct Node {
    char keyword[MAX_KEYWORD_LEN];
    struct Paper *papers[MAX_PAPERS_PER_KEYWORD];
    int count;
    struct Node *left, *right;
};

// GLOBAL VARIABLES 
struct Paper papers[MAX_PAPERS];
int paperCount;
struct Node *root;
//FUNCTION DECLARATIONS 
void loadPapers();
struct Node *insertKeyword(struct Node *root, char *keyword, struct Paper *paper);
void displayPaperDetails(struct Paper *p);
void inorderTraversal(struct Node *root);
void exportIndex();
void loadPapersFromFile();


