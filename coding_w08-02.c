#include <stdio.h>

int main() {
    int start, stop;  // ประกาศตัวแปรสำหรับเก็บค่าเริ่มต้นและค่าสุดท้าย

    // รับค่าจากผู้ใช้
    printf("Enter start number: ");
    scanf("%d", &start);  // รับค่า start จากผู้ใช้

    printf("Enter stop number: ");
    scanf("%d", &stop);   // รับค่า stop จากผู้ใช้

    // แสดงค่าที่ผู้ใช้กรอก
    printf("Start number is %d and stop number is %d\n", start, stop);

    // แสดงเส้นแบ่ง
    printf("--------------------\n");

    // แสดงลำดับตัวเลขในบรรทัดเดียว
    printf("Sequence from start to stop: ");
    for (int i = start; i <= stop; i++) {
        printf("%d ", i);  // แสดงตัวเลขต่อกันโดยเว้นช่องว่าง
    }

    // ขึ้นบรรทัดใหม่แล้วแสดงข้อความปิดท้าย
    printf("\nThank you.\n");

    return 0; // จบการทำงานของโปรแกรม
}
