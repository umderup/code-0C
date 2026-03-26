#include <stdio.h>

// Hàm kiểm tra số không giảm
// Trả về 1 nếu đúng (YES), trả về 0 nếu sai (NO)
int kiem_tra_khong_giam(long long n) {
    // Lấy chữ số tận cùng bên phải làm mốc so sánh ban đầu
    int chu_so_truoc = n % 10; 
    n = n / 10;
    
    // Tiếp tục cắt các chữ số dịch dần sang trái
    while (n > 0) {
        int chu_so_hien_tai = n % 10;
        
        // Đi từ phải qua trái, chữ số đứng trước phải nhỏ hơn hoặc bằng chữ số đứng sau
        // Nếu phát hiện chữ số bên trái lớn hơn, lập tức kết luận sai
        if (chu_so_hien_tai > chu_so_truoc) {
            return 0; 
        }
        
        // Cập nhật lại mốc so sánh và tiếp tục cắt số
        chu_so_truoc = chu_so_hien_tai;
        n = n / 10;
    }
    
    return 1; // Nếu vòng lặp chạy xong mà không vi phạm, chứng tỏ đây là số không giảm
}

int main() {
    int t;
    scanf("%d", &t);
    
    while (t > 0) {
        long long n; // Dùng long long cho số lên đến 18 chữ số
        scanf("%lld", &n);
        
        if (kiem_tra_khong_giam(n) == 1) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
        
        t--;
    }
    
    return 0;
}