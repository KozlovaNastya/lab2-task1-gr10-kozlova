#include <stdio.h>

int count_char(const char *str, char c) {
		int count = 0;
		for (int i = 0; str[i] != '\0'; i++) {
				if (str[i] == c) {
						count++;
				}
		}
		return count;
}

int main(int argc, char *argv[]) {
		if (argc < 3) {
				return 1;
		}

		char target = argv[1][0];
		int total_count = 0;

		printf("Symbol: %c\n", target);
		printf("Sentenses:\n");

		for (int i = 2; i < argc; i++) {
				printf("- %s\n", argv[i]);
				total_count += count_char(argv[i], target);
		}

		printf("\nResult = %d\n", total_count);

		return 0;
}
