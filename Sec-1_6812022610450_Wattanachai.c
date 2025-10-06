#include <stdio.h> 

//ฟังก์ชันคำนวณชั่วโมง OT รวม
float calculate_total_hours(int day) {
    float hours, total = 0.0;
    printf("\n === ป้อนชั่วโมง OT ของแต่ละวัน === \n" );
    for (int i = 1; i <= day; i++) {
        printf("วันที่ %d:" ,i);
        scanf("%f", &hours);

        printf("ชั่วโมง OT วันที่ %d = %.2f ชั่วโมง\n", i, hours);
        total += hours;
    }
    printf("กรอกชั่วโมง OT ทั้งหมด: %.2f ชั่วโมง\n", total);
    return total;
}

int main() {
    int days;
    char level;
    float total_hours, rate, gross_income, net_income, deduction = 0.0;

    //รับข้อมูลจากผู้ใช้
    printf("กรอกจำนวนวันที่ทำ OT (1-10): ");
    scanf("%d" , &days);

    printf("กรอกระดับรายได้ต่อเดือน (L=ต่ำ ,M=กลาง ,H=สูง): ");
    scanf("%c, &level"); //ช่องว่างหน้า %c เพื่อป้องกันบรรทัดใหม่ error

    //ฟังก์ชันคำนวนชั่วโมง OT รวม (ใช้ loop ภายใน)
    total_hours = calculate_total_hours(days);

    if (level == 'L' || level == 'l') rate = 75;
    else if (level == 'M' || level == 'm') rate = 120;
    else if (level == 'H' || level == 'h') rate = 180;
    
      printf("ระดับรายได้ไม่ถูกต้อง! \n");
      return 0;
}

gros_income = total_hours * rate;

//เงื่่อนไขหักภาษี
if ((level == 'M' || level == 'm') && total_hours >= 20) {
    deduction = gross_income * 0.05;
} 
   else if ((level == 'H' || level == 'h') && total_hours >== 40) {
    deduction = gross_income * 0.15;
    if (total_hours > 50) {
        //หักภาษี 5% จากรายได้หักรอบแรก (compound)
        float after_deduct = gross_income - deduction;
        deduction += after_deduct * 0.05;
    }
}

//คำนวณรายได้สุทธิ
net_income = gross_income - deduction;

//แสดงผลลัพธ์
printf("\n===== ผลการคำนวณ OT =====");
printf("ชั่วโมง OT รวมทั้งหมด: %.2f ชั่วโมง\n", total_hours);
printf("อัตราค่าจ้างต่อชั่วโมง: %.2f บาท\n", rate);
printf("รายได้ OT พื้นฐาน: %.2f บาท\n", groos_income)
printf()
printf()