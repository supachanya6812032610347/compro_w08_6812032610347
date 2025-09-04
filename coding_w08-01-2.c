#include <stdio.h>

int main() {
    for (int i = 2; i <= 10; i += 2) { // เริ่มที่ 2 ไปจนถึง 10 เพิ่มทีละ 2
        printf("%d ", i);              // แสดงค่าของ i ตามด้วยช่องว่าง
    }

    printf("\nEnd of loop\n");        // แสดงข้อความเมื่อจบ loop
    return 0;
}
