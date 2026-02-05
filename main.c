#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void run_timer(int minutes, const char *label) {
    int seconds = minutes * 60;

    printf("%s started for %d minutes\n", label, minutes);

    while (seconds > 0) {
        int min = seconds / 60;
        int sec = seconds % 60;

        printf("\r%02d:%02d remaining", min, sec);
        fflush(stdout);

        sleep(1);
        seconds--;
    }

    printf("\n\a%s finished!\n\n", label);
}

int main(int argc, char *argv[]) { //argc bu argumentlar soni
    // argv esa argumentlar massivi yani ./main [0], 30 [1], 5 [2]
    // shu korinishda massiv yani array qilib oladi kiritlgan massivi
    if (argc != 3) { // agar kiritlgan qiymatlar, yani argumentlar soni 3 tadan kam bolsa
        // kod ishlamaydi va error qayaradi
        printf("Usage: %s <work_minutes> <break_minutes>\n", argv[0]);
        return 1; // 0 dan boshqa barcha qiymat errorga teng boladi
        // agar massivda 3 tadan oshiq qiymatlar kelib qolsa ham shunchaki oziga kegani oladi holos
    }

    int work = atoi(argv[1]); // 
    int rest = atoi(argv[2]);

    if (work <= 0 || rest <= 0) {
        printf("Error: minutes must be positive numbers.\n");
        return 1;
    }

    run_timer(work, "Work");
    run_timer(rest, "Break");

    printf("Session complete. Good job.\n");
    return 0;
}
