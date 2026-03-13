#include "header.h" 

//  GLOBAL DEFINITIONS 
struct Paper papers[MAX_PAPERS];
int paperCount = 0;
struct Node *root = NULL;

//  FUNCTION IMPLEMENTATIONS 

struct Node *createNode(char *keyword, struct Paper *paper) {
    struct Node *n = malloc(sizeof(struct Node));
    strcpy(n->keyword, keyword);
    n->papers[0] = paper;
    n->count = 1;
    n->left = n->right = NULL;
    return n;
}

struct Node *insertKeyword(struct Node *root, char *keyword, struct Paper *paper) {
    if (root == NULL)
        return createNode(keyword, paper);

    int cmp = strcmp(keyword, root->keyword);
    if (cmp == 0) {
        for (int i = 0; i < root->count; i++)
            if (root->papers[i] == paper)
                return root;
        if (root->count < MAX_PAPERS_PER_KEYWORD)
            root->papers[root->count++] = paper;
    } else if (cmp < 0)
        root->left = insertKeyword(root->left, keyword, paper);
    else
        root->right = insertKeyword(root->right, keyword, paper);
    return root;
}

void displayPaperDetails(struct Paper *p) {
    printf("  [ID:%d] %s by %s\n", p->id, p->title, p->author);
}



void loadPapers() {
    int n;
    printf("Enter number of papers to load: ");
    scanf("%d", &n);
    getchar();

    for (int i = 0; i < n; i++) {
        struct Paper p;
        printf("\n--- Paper %d ---\n", i + 1);

        printf("ID: ");
        scanf("%d", &p.id);
        getchar();

        printf("Title: ");
        fgets(p.title, sizeof(p.title), stdin);
        p.title[strcspn(p.title, "\n")] = '\0';

        printf("Author: ");
        fgets(p.author, sizeof(p.author), stdin);
        p.author[strcspn(p.author, "\n")] = '\0';

        printf("Number of keywords: ");
        scanf("%d", &p.keywordCount);
        getchar();

        for (int j = 0; j < p.keywordCount; j++) {
            printf("Keyword %d: ", j + 1);
            fgets(p.keywords[j], sizeof(p.keywords[j]), stdin);
            p.keywords[j][strcspn(p.keywords[j], "\n")] = '\0';
        }

        papers[paperCount] = p;
        for (int j = 0; j < p.keywordCount; j++)
            root = insertKeyword(root, p.keywords[j], &papers[paperCount]);
        paperCount++;
    }
}




}
