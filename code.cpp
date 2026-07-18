void led1(void *parameter) {
    for(;;) { 
        digitalWrite(2, HIGH);
        vTaskDelay(1000 / portTICK_PERIOD_MS);
        digitalWrite(2, LOW);
        vTaskDelay(1000 / portTICK_PERIOD_MS);
    }
}

void led2(void *parameter) {
    for(;;) { 
        digitalWrite(4, HIGH);
        vTaskDelay(1000 / portTICK_PERIOD_MS);
        digitalWrite(4, LOW);
        vTaskDelay(1000 / portTICK_PERIOD_MS);
    }
}

void setup() {
  pinMode(2, OUTPUT);
  pinMode(4, OUTPUT);
  
  xTaskCreate(
    led1,
    "led1",
    1000,
    NULL,
    1,
    NULL
  );
  
  xTaskCreate(
    led2,
    "led2",
    1000,
    NULL,
    1,
    NULL
  );
}

void loop() {
  // Empty loop is perfectly fine when using FreeRTOS tasks
}
