#include <cstddef>
#include <cstdint>

enum class SensorType {
  Bmp280,
  Bme280,
  Sht31,
  SpiTemp
};

struct WeatherReading {
  float temperatureC = 0.0f;
  float humidityPct  = 0.0f;
  float pressureHpa  = 0.0f;
  bool hasTemp       = false;
  bool hasHumidity   = false;
  bool hasPressure   = false;
  bool valid         = false;
};

// Klasa bazowa czujnika
class Sensor {
public:
  virtual ~Sensor() = default;
};

class I2cSensor : public Sensor {
};

class SpiSensor : public Sensor {
};

// Uśrednianie pomiarów
template <size_t N>
class Averager {
};

// Rejestracja / podgląd tekstowy (SD / UART)
class Logger {
};

// Obsługa graficzna (np. ekran OLED/TFT lub okno/dashboard GUI)
class GraphicsView {
public:
  virtual ~GraphicsView() = default;
};

class OledView : public GraphicsView {
};

class DesktopGuiView : public GraphicsView {
};
