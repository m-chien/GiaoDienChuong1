#include <graphics.h>
#include <conio.h>
#include <stdio.h>

// Ham ve nen tro choi, the hien duong dua gia 3D
void veNenDuongDua() {
    // 1. Ve bau troi
    setcolor(WHITE);
    rectangle(0, 0, 800, 200);
    // TIEU CHI 2: Su dung mau sac va cac mau to
    setfillstyle(SOLID_FILL, LIGHTBLUE);
    floodfill(10, 10, WHITE);
    
    // Mat troi
    setcolor(YELLOW);
    circle(720, 50, 35);
    setfillstyle(SOLID_FILL, YELLOW);
    floodfill(720, 50, YELLOW);

    // 2. Ve bai co (phan dat 2 ben)
    setcolor(GREEN);
    rectangle(0, 200, 800, 600);
    setfillstyle(SOLID_FILL, GREEN);
    floodfill(10, 210, GREEN);
    
    int i;
    // Cay ben trai (3 cay)
    int cx[] = {100, 150, 100};
    int cy[] = {170, 250, 400};
    int j;
    for (j = 0; j < 3; j++) {
        // Than cay
        setcolor(BROWN);
        rectangle(cx[j]-5, cy[j]+30, cx[j]+5, cy[j]+60);
        setfillstyle(SOLID_FILL, BROWN);
        floodfill(cx[j], cy[j]+45, BROWN);
        // Tan cay
        setcolor(DARKGRAY);
        circle(cx[j], cy[j]+15, 25);
        setfillstyle(SOLID_FILL, DARKGRAY);
        floodfill(cx[j], cy[j]+15, DARKGRAY);
        setcolor(GREEN);
        circle(cx[j], cy[j]+10, 22);
        setfillstyle(SOLID_FILL, GREEN);
        floodfill(cx[j], cy[j]+10, GREEN);
    }

    // Cay ben phai
    int cx2[] = {700, 670, 710};
    int cy2[] = {190, 310, 410};
    for (j = 0; j < 3; j++) {
        setcolor(BROWN);
        rectangle(cx2[j]-5, cy2[j]+30, cx2[j]+5, cy2[j]+60);
        setfillstyle(SOLID_FILL, BROWN);
        floodfill(cx2[j], cy2[j]+45, BROWN);
        setcolor(DARKGRAY);
        circle(cx2[j], cy2[j]+15, 25);
        setfillstyle(SOLID_FILL, DARKGRAY);
        floodfill(cx2[j], cy2[j]+15, DARKGRAY);
        setcolor(GREEN);
        circle(cx2[j], cy2[j]+10, 22);
        setfillstyle(SOLID_FILL, GREEN);
        floodfill(cx2[j], cy2[j]+10, GREEN);
    }

    // 3. Ve duong dua hinh thang (hieu ung gia 3D - xa hep, gan rong)
    // TIEU CHI 1: Su dung line
    setcolor(WHITE);
    line(300, 200, 100, 600); // Canh trai duong
    line(500, 200, 700, 600); // Canh phai duong
    line(300, 200, 500, 200); // Canh tren
    line(100, 600, 700, 600); // Canh duoi

    setfillstyle(SOLID_FILL, DARKGRAY);
    floodfill(400, 400, WHITE); // To mau duong dua

    // 4. Ve vach ke duong giua duong dua
    setcolor(YELLOW);
    setlinestyle(DASHED_LINE, 0, 3); // Net dut
    line(400, 200, 400, 600);
    setlinestyle(SOLID_LINE, 0, 1);  // Reset lai net ve co ban
}
void veXe(int x, int y, int mau) {
    // Than xe
    setfillstyle(SOLID_FILL, mau);
    bar(x - 25, y - 45, x + 25, y + 45);

    // Kinh lai
    setfillstyle(SOLID_FILL, LIGHTCYAN);
    bar(x - 15, y - 35, x + 15, y - 10);

    // Den pha
    setfillstyle(SOLID_FILL, YELLOW);
    bar(x - 22, y - 44, x - 12, y - 36);
    bar(x + 12,  y - 44, x + 22, y - 36);

    // Banh xe
    setfillstyle(SOLID_FILL, BLACK);
    bar(x - 35, y - 30, x - 26, y - 5);
    bar(x + 26,  y - 30, x + 35, y - 5);
    bar(x - 35, y + 5,  x - 26, y + 30);
    bar(x + 26,  y + 5,  x + 35, y + 30);
}
// Ham ve giao dien thong tin HUD (Head-up Display)
void veGiaoDienThongTin() {
    // Tao khung nen cho bang thong tin
    setcolor(WHITE);
    rectangle(10, 10, 280, 130);
    setfillstyle(SOLID_FILL, BLACK);
    floodfill(12, 12, WHITE);

    // TIEU CHI 3: Hien thi ten game, huong dan bang outtextxy va settextstyle
    setcolor(YELLOW);
    setbkcolor(BLACK); // TIEU CHI 2: Su dung setbkcolor cho text
    settextstyle(SANS_SERIF_FONT, HORIZ_DIR, 2);
    outtextxy(20, 20, "DUA XE 2D GIA 3D");

    setcolor(WHITE);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    outtextxy(20, 55, "Diem so: 0000");
    outtextxy(20, 80, "Dieu khien:");
    outtextxy(20, 100, "[<-] Trai  |  Phai [->]");
}

int main() {
    // Khoi tao moi truong do hoa (Kich thuoc cua so 800x600)
    int gd = DETECT, gm;
    initwindow(800, 600, "Do An: Game Dua Xe 2D"); // Dung cho WinBGIm / Dev-C++

    // 1. Ve boi canh, duong dua
    veNenDuongDua();

    // 2. Ve xe nguoi choi (Nam o nua duoi man hinh, mau Do)
    veXe(400, 500, RED);

    // 3. Ve xe dich/chuong ngai vat (Nam o tren xa, mau Xanh)
    // Xe o xa nen nam tren truc duong hep hon
    veXe(350, 300, BLUE);
    veXe(450, 250, MAGENTA);

    // 4. Ve giao dien thong tin game
    veGiaoDienThongTin();

    // Dung man hinh de xem ket qua (cho bam phim)
    getch();

    // Giai phong tai nguyen do hoa
    closegraph();
    return 0;
}
