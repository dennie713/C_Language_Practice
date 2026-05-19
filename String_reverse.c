void reverseString(char* s, int sSize) {
    int left = 0;
    int right = sSize - 1;
    char temp;
    while(left < right) {
        // 用temp暫存交換的值，這樣就不會有資料遺失的問題
        // temp = s[left];
        // s[left] = s[right];
        // s[right] = temp;
        
        // 這裡使用 XOR 交換法，不需要額外的暫存變數
        s[left] ^= s[right];
        s[right] ^= s[left];
        s[left] ^= s[right];
        
        left++;
        right--;
    }
}