# ============================================================
#  Makefile pro C++ + Raylib
#  Zdroje:   ./src/*.cpp
#  Hlavičky: ./include/
# ============================================================

# --- Nastavení projektu ---
TARGET   := app
SRC_DIR  := src
INC_DIR  := include
BUILD_DIR := build

# --- Kompilátor a flagy ---
CXX      := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -I$(INC_DIR)
LDFLAGS  := -lraylib -lGL -lm -lpthread -ldl -lrt -lX11

# Debug / Release přepínač
# Použití: make DEBUG=1  nebo  make
ifdef DEBUG
    CXXFLAGS += -g -O0 -DDEBUG
else
    CXXFLAGS += -O2 -DNDEBUG
endif

# --- Soubory ---
SRCS := $(wildcard $(SRC_DIR)/*.cpp)
OBJS := $(patsubst $(SRC_DIR)/%.cpp, $(BUILD_DIR)/%.o, $(SRCS))

# ============================================================
#  Cíle
# ============================================================

.PHONY: all clean rebuild run

## Výchozí cíl – sestaví projekt
all: $(TARGET)

## Sestavení spustitelného souboru
$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $@ $(LDFLAGS)
	@echo ">>> Sestaveno: $(TARGET)"

## Kompilace každého .cpp do .o
$(BUILD_DIR)/%.o: $(SRC_DIR)/%.cpp | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

## Vytvoření build adresáře (pokud neexistuje)
$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

## Spuštění programu
run: all
	./$(TARGET)

## Smazání build artefaktů
clean:
	rm -rf $(BUILD_DIR) $(TARGET)
	@echo ">>> Vyčištěno"

## Čistá rekompilace
rebuild: clean all