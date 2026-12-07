#include <stdio.h>

#define IN 1
#define OUT 0




int main() {
	FILE *file = fopen("sonnet.txt", "r");
	int c, nw,  state;
	c = 0;
	nw = 0;
	while ((c = fgetc(file)) != EOF) {
		if (c == ' ' || c == '\t' || c == '\n') {
			if (state == IN) {
				++nw;
			}
			state = OUT;
		} else if (state == OUT) {
			state = IN;
		}
	}
	printf("%d\n", nw);
	fclose(file);
//	state = OUT;
//	nw = 0;
//	c = 0;i
//	while ((c = getchar()) != EOF) {
//		if (c == ' ' || c == '\n' || c == '\t') {
//			state = OUT;
//			++nw;
//		} else if (state == OUT) {
//			state = IN;
//		}
//	}
//	printf("%d\n", nw);
}
