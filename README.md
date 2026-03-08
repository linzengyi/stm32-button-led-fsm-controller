# STM32 Button Controlled LED FSM Control

## 1.專案簡介

本專案為一個基於 **STM32 微控制器** 的嵌入式韌體練習專案，主要展示 **C 語言在 MCU 系統中的應用能力**，並透過 **按鈕中斷 (External Interrupt)** 與 **有限狀態機 (Finite State Machine, FSM)** 控制 LED 亮度。

當使用者按下按鈕時，系統透過中斷事件通知主程式進行狀態切換，並依照目前狀態調整 LED 的 PWM 輸出亮度。此設計模擬實際嵌入式系統中常見的 **事件驅動控制架構 (Event-driven architecture)**。

##### **本專案主要目標展示以下嵌入式開發能力：**

- C 語言模組化程式設計

- STM32 硬體週邊控制

- 按鈕中斷事件處理

- PWM 亮度控制

- 有限狀態機 (FSM) 控制邏輯

- Driver 與 Application 分層設計

## 2.系統功能

本系統透過一個按鈕控制 LED 亮度，每次按下按鈕時系統會依序切換 LED 狀態。

| 狀態     | LED亮度 |
| ------ | ----- |
| OFF    | LED關閉 |
| LOW    | 低亮度   |
| MEDIUM | 中亮度   |
| HIGH   | 高亮度   |

按鈕每按一次，狀態依序循環：

     OFF → LOW → MEDIUM → HIGH → OFF

## 3.系統架構

本專案採用簡化版嵌入式軟體分層架構：

```
Application Layer
│
├── main.c
│
Control Layer
│
├── led.c
│
Driver Layer
│
├── pwm_control.c
```

各模組功能說明：

| 模組            | 說明               |
| ------------- | ---------------- |
| main.c        | 主程式流程與事件處理       |
| led.c         | LED 狀態管理與 FSM 控制 |
| pwm_control.c | PWM 設定與輸出控制      |

此架構將 **硬體控制 (Driver)** 與 **應用邏輯 (Control)** 分離，使程式具備較好的可維護性。

## 4.FSM 狀態機設計

本系統使用 **有限狀態機 (Finite State Machine)** 管理 LED 狀態。

當按鈕觸發中斷後，系統產生事件並在主程式中更新 LED 狀態。

狀態轉換如下：

            +--------+
            |   OFF  |
            +--------+
                |
                v
            +--------+
            |   LOW  |
            +--------+
                |
                v
            +--------+
            | MEDIUM |
            +--------+
                |
                v
            +--------+
            |  HIGH  |
            +--------+
                |
                v
               OFF

## 5.系統流程圖：

```
System Start
     │
     ▼
Hardware Initialization
(GPIO / Timer / PWM)
     │
     ▼
Enable Button Interrupt
     │
     ▼
Main Loop
     │
     │
     ├── Button Event ?
     │       │
     │       ├─ Yes → Update FSM State
     │       │
     │       └─ No
     │
     ▼
Update LED Light
(PWM Output)
     │
     ▼
   Loop
```

## 6.按鈕中斷處理

系統透過 **外部中斷 (EXTI)** 偵測按鈕按下事件。

為避免在中斷服務程式 (ISR) 中執行過多邏輯，ISR 僅負責產生事件旗標。

範例設計概念：

```
ISR → 設定事件旗標
Main Loop → 處理 FSM 狀態轉換
```

此設計可確保：

- ISR 保持簡短

- 系統即時性較佳

- 程式邏輯清晰

## 7.PWM 亮度控制

LED 亮度透過 **Timer PWM 輸出** 控制。

PWM Duty Cycle 對應 LED 亮度：

| 亮度     | PWM Duty |
| ------ | -------- |
| LOW    | 低占空比     |
| MEDIUM | 中占空比     |
| HIGH   | 高占空比     |

## 8.開發環境

| 項目   | 說明              |
| ---- | --------------- |
| MCU  | STM32           |
| 開發板  | NUCLEO-F072RB   |
| IDE  | CubeMX + Keil 5 |
| 語言   | C               |
| 版本控制 | Git / GitHub    |
