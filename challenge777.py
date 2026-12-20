
import serial
import pyautogui
import time

PORT = "COM3"

arduino = serial.Serial(PORT, 9600, timeout=1)
pyautogui.PAUSE = 0
time.sleep(2)
arduino.reset_input_buffer()

print("7.77 챌린지 버튼 연결 완료!")

try:
    while True:
        signal = arduino.readline().decode(
            "utf-8", errors="ignore"
        ).strip()

        if signal == "SPACE":
            pyautogui.press("space")
            print("시작 / 정지")

except KeyboardInterrupt:
    print("프로그램 종료")

finally:
    arduino.close()
