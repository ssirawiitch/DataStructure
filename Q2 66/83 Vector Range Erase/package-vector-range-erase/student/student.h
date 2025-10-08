#ifndef __STUDENT_H_
#define __STUDENT_H_

// You can include library here
#include "vector.h"
#include <algorithm>

template <typename T>
void CP::vector<T>::range_erase(std::vector<std::pair<iterator, iterator>> &ranges) {
    // จัดเรียงช่วงข้อมูลเพื่อให้ดำเนินการลบตามลำดับที่ถูกต้อง
    std::sort(ranges.begin(), ranges.end());

    // ตัวแปรที่ใช้ติดตามจำนวนข้อมูลที่ถูกลบทั้งหมด
    int total_erased = 0;

    // ลูปผ่านแต่ละช่วงข้อมูล
    for (auto &range : ranges) {
        // ปรับตำแหน่งตัวชี้เริ่มต้นและตัวชี้สิ้นสุดตามจำนวนข้อมูลที่ถูกลบไปแล้ว
        iterator start = range.first - total_erased;
        iterator end = range.second - total_erased;

        // ลบข้อมูลในช่วง [start, end)
        while (start != end) {
            erase(start);  // ลบข้อมูลแล้วตัวชี้จะยังคงถูกต้องเพราะข้อมูลถูกเลื่อนไปทางซ้าย
            end--;         // ปรับตัวชี้สิ้นสุดเพราะขนาดของเวกเตอร์เล็กลง
        }

        // อัปเดตจำนวนข้อมูลที่ถูกลบไปทั้งหมด
        total_erased += (range.second - range.first);
    }
}



#endif
