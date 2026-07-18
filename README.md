# Dual LED Blinking Using FreeRTOS (ESP32)

## 📌 Project Overview
This project demonstrates the basic use of **FreeRTOS multitasking** on the ESP32. Two independent tasks are created, where each task controls a different LED. Both LEDs blink simultaneously without blocking each other, showing how FreeRTOS schedules multiple tasks.

---

## 🖼️ Circuit Diagram

```
ESP32 GPIO2  ---------> LED1 (+) -----> 220Ω Resistor -----> GND

ESP32 GPIO4  ---------> LED2 (+) -----> 220Ω Resistor -----> GND
```

---

## 🧰 Components Used

- ESP32 Development Board
- 2 × LEDs
- 2 × 220Ω Resistors
- Breadboard
- Jumper Wires
- USB Cable

---

## ⚙️ Working Principle

1. Two LEDs are connected to GPIO2 and GPIO4.
2. Two separate FreeRTOS tasks are created.
3. The first task blinks LED1 every second.
4. The second task blinks LED2 every second.
5. FreeRTOS scheduler executes both tasks concurrently, allowing both LEDs to blink independently.

---

## 🔌 Pin Connections

| ESP32 Pin | Component |
|-----------|-----------|
| GPIO2 | LED1 |
| GPIO4 | LED2 |
| GND | LED Negative Terminal |

---

## ✨ Features

- Demonstrates FreeRTOS task creation.
- Runs multiple tasks simultaneously.
- Non-blocking LED blinking.
- Easy beginner FreeRTOS project.
- Shows cooperative multitasking on ESP32.

---

## 💻 Code Logic

### Task 1 (LED1)
- Turns ON LED connected to GPIO2.
- Waits for 1 second.
- Turns OFF LED.
- Waits another 1 second.
- Repeats forever.

### Task 2 (LED2)
- Turns ON LED connected to GPIO4.
- Waits for 1 second.
- Turns OFF LED.
- Waits another 1 second.
- Repeats forever.

### Setup Function
- Configures GPIO2 and GPIO4 as outputs.
- Creates two FreeRTOS tasks using `xTaskCreate()`.

### Loop Function
- Left empty because FreeRTOS tasks handle all execution.

---

## 📖 FreeRTOS Functions Used

### `xTaskCreate()`
Creates a new task.

```cpp
xTaskCreate(
    TaskFunction,
    "TaskName",
    StackSize,
    Parameters,
    Priority,
    TaskHandle
);
```

### `vTaskDelay()`
Suspends a task for a specified time without blocking the CPU.

```cpp
vTaskDelay(1000 / portTICK_PERIOD_MS);
```

---

## 🧠 Algorithm

1. Initialize GPIO2 and GPIO4 as outputs.
2. Create Task 1 for LED1.
3. Create Task 2 for LED2.
4. FreeRTOS scheduler starts both tasks.
5. Each task:
   - Turn LED ON.
   - Delay 1 second.
   - Turn LED OFF.
   - Delay 1 second.
6. Repeat forever.

---

## 📚 Required Libraries

- Arduino Framework
- FreeRTOS (Built into ESP32 Arduino Core)

No additional libraries are required.

---

## 🚀 Installation Steps

1. Open Arduino IDE or PlatformIO.
2. Select your ESP32 board.
3. Copy the source code into your project.
4. Connect the ESP32.
5. Compile and upload the code.
6. Observe both LEDs blinking simultaneously.

---

## 🔮 Future Improvements

- Use different blinking intervals.
- Add a push button to control tasks.
- Change task priorities.
- Suspend and resume tasks.
- Control LEDs using queues or semaphores.
- Add serial monitoring.

---

## 🌍 Applications

- Learning FreeRTOS multitasking
- Embedded systems education
- Industrial automation basics
- Real-time embedded applications
- Multi-device control
- IoT system development

---

## 👨‍💻 Author

**Muhammad Zulqarnain**  
Robotics Engineer | Embedded Systems | IoT | FreeRTOS

GitHub: https://github.com/thecodingbot1122

---

## 📄 License

This project is licensed under the MIT License. Feel free to use, modify, and distribute it for educational and personal projects.
