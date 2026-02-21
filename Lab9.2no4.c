#include <stdio.h>
#include <string.h>
#include <ctype.h>

int checkLogin(char *login, char *passwd);
int checkValidPass(char *ps);

int main() {
    char login[64], password[64];
    printf("Enter login : "); gets(login);
    printf("Enter password : "); gets(password);
    
    if( checkLogin(login, password) == 1) {
        printf("Welcome\n");
    } else {
        printf("Incorrect login or password\n");
    }
    
    if (checkValidPass(password)) {
        printf("Accepted\n");
    } else {
        printf("Reject\n");
    }
    return 0;
}

int checkValidPass(char *ps) {
    int accepted = 0;
    int len = strlen(ps);
    int upperCount = 0;
    int digitCount = 0;
    int upperSeen[26] = {0}; // อาร์เรย์จำตัวพิมพ์ใหญ่ที่เคยเจอ
    int isRepeat = 0;        // ตัวแปรเช็คการซ้ำ
    
    if (len >= 5 && len <= 8) {
        for (int i = 0; i < len; i++) {
            if (isdigit(ps[i])) digitCount++;
            
            if (isupper(ps[i])) {
                int index = ps[i] - 'A';
                if (upperSeen[index] > 0) {
                    isRepeat = 1; // เจอซ้ำ
                }
                upperSeen[index] = 1;
                upperCount++;
            }
        }
        
        // ต้องเข้าเงื่อนไขทั้งหมด และ ต้องไม่เจอตัวพิมพ์ใหญ่ซ้ำ
        if (upperCount >= 2 && digitCount >= 2 && isRepeat == 0) {
            accepted = 1;
        }
    }
    return accepted;
}

int checkLogin(char *login, char *passwd) {
    if( !strcmp(login, "student1") && !strcmp(passwd, "mypass"))
        return 1;
    else
        return 0;
}