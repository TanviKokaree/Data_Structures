char* removeDuplicateLetters(char* s) {
    int count[26] = {0}, visited[26] = {0};
    char stack[10001];
    int top = -1;

    for (int i = 0; s[i]; i++)
        count[s[i] - 'a']++;

    for (int i = 0; s[i]; i++) {
        int ch = s[i] - 'a';
        count[ch]--;

        if (visited[ch])
            continue;

        while (top >= 0 && stack[top] > s[i] &&
               count[stack[top] - 'a'] > 0) {
            visited[stack[top] - 'a'] = 0;
            top--;
        }

        stack[++top] = s[i];
        visited[ch] = 1;
    }

    stack[top + 1] = '\0';

    return strdup(stack);
}
