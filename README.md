# 🃏 PokerDeck - สำรับไพ่โป๊กเกอร์

ให้น้องๆสร้าง **Singly Linked List สำรับไพ่โป๊กเกอร์ 52 ใบ**

---

## 🎴 โครงสร้างของสำรับไพ่

สำรับไพ่ถูกสร้างด้วย Linked List โดยที่:
- **Head** = ด้านบนของสำรับไพ่
- **Tail** = ด้านล่างของสำรับไพ่
- แต่ละใบไพ่จะถูกแทนด้วย `CardNode` ซึ่งประกอบด้วย:
  - `rank`: หน้าไพ่ (A, 2-10, J, Q, K)
  - `suit`: สีไพ่ (S=โพดำ, H=โพแดง, D=ข้าวหลามตัด, C=ดอกจิก)
  - `next`: ตัวชี้ไปยังไพ่ใบถัดไป

---

## ⚙️ Class Structure

### `CardNode` Struct
```cpp
struct CardNode {
    std::string rank;  // Card rank (A, 2-10, J, Q, K)
    char suit;         // Card suit (S, H, D, C)
    CardNode *next;    // Pointer to next card
};
```

### `PokerDeck` Class

#### 🔨 `void CreateDeck()`
สร้างสำรับไพ่ครบ 52 ใบตามลำดับดังนี้:
- สีไพ่: ดอกจิก (C) → ข้าวหลามตัด (D) → โพแดง (H) → โพดำ (S)
- หน้าไพ่: เอซ (A) → คิง (K) สำหรับแต่ละสี
- ไพ่จะถูกเพิ่มที่**ด้านบน**ของสำรับ ดังนั้นลำดับสุดท้ายจะมีดอกจิกอยู่ด้านบน

**Example Output (Top to Bottom):**
```
KC QC JC 10C 9C 8C 7C 6C 5C 4C 3C 2C AC ... AS
```

---

#### ➕ `void AddCardTop(const std::string &rank, char suit)`
- เพิ่มไพ่ไปบนสุดของกอง

**Parameters:**
- `rank`: Card rank (e.g., "A", "2", "K")
- `suit`: Card suit (e.g., 'S', 'H', 'D', 'C')

**Time Complexity:** O(1)

---

#### 🔝 `CardNode* DrawTop()`
ลบและ returns *CardNode ไพ่บนสุดของกอง

**Example:**
```
Before: [KC] -> [QC] -> [JC] -> ...
After:  [QC] -> [JC] -> ...
Drawn:  [KC]
```


#### ⬇️ `CardNode* DrawBottom()`
- ลบและ returns *CardNode ไพ่ล่างสุดของกอง the deck.

**Example:**
```
Before: [KC] -> [QC] -> [JC] -> [AS]
After:  [KC] -> [QC] -> [JC]
Drawn:  [AS]
```

**Time Complexity:** O(n) - must traverse entire list

---

#### 🎯 `CardNode* DrawAt(int index)`
- ลบและ returns *CardNode ที่ index ที่ต้องการ

**Parameters:**
- `index` เริ่มต้นที่ 0 จากใบบนสุด

**Example:**
```
Index:  0    1    2    3    4
Before: [KC][QC][JC][10C][9C]
        
DrawAt(2) removes JC:
After:  [KC][QC][10C][9C]
Drawn:  [JC]
```

#### 🖨️ `void PrintDeck()`
- Prints การ์ดในกองไพ่ทั้งหมดโดยเริ่มต้นจากใบบนสุด

**Output Format:**
```
KC QC JC 10C 9C 8C 7C 6C 5C 4C 3C 2C AC ...
```
