
import serial
import pyautogui
import time

PORT = "COM3"

arduino = serial.Serial(PORT, 9600, timeout=1)
pyautogui.PAUSE = 0
time.sleep(2)
arduino.reset_input_buffer()

print("무한의 계단 버튼 연결 완료!")

try:
    while True:
        signal = arduino.readline().decode(
            "utf-8", errors="ignore"
        ).strip()

        if signal == "A":
            pyautogui.press("a")
            print("방향 전환")

        elif signal == "D":
            pyautogui.press("d")
            print("오르기")

except KeyboardInterrupt:
    print("프로그램 종료")

finally:
    arduino.close()
