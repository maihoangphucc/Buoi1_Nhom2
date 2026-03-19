#include <stdint.h>
#include <timer.h>
#include <Ucglib.h>

static ucg_t ucg;

int main(void)
{
    SystemCoreClockUpdate();   // cập nhật clock
    TimerInit();               // khởi tạo timer

    // Khởi tạo LCD
    Ucglib4WireSWSPI_begin(&ucg, UCG_FONT_MODE_SOLID);
    ucg_ClearScreen(&ucg);

    // Cấu hình font và màu sắc
    ucg_SetFont(&ucg, ucg_font_7x13_tf);
    ucg_SetColor(&ucg, 0, 255, 204, 255); // màu chữ trắng
    ucg_SetColor(&ucg, 1, 0, 0, 0);       // background đen

    // Xoay màn hình
    ucg_SetRotate180(&ucg);

    // Hiển thị chuỗi
    ucg_DrawString(&ucg, 0, 118, 0, "I love Embedded");
    ucg_DrawString(&ucg, 0, 128, 0, "Programming");
    // Vòng lặp chính
    while (1)
    {
        processTimerScheduler();
    }
}
