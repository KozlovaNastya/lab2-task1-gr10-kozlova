/* hello.c */
#include <stdio.h>
int func(const char *str, char c){
	int count = 0;
	for(int i = 0; str[i] != '\0'; i++){
		if(str[i] == c)
			count++;
	})
	return count;
}
void main (int argc, char *argv[])
{
	if(argc < 3) return 1;
	char target = argv[1][0];
	int total_count = 0;

	for (int i = 2; i < argc; i++) {
			total_count += count_char(argv[i], target);
	}

	printf("\nResult '%c' = %d\n", target, total_count);
}
