EXECUTABLE_FILE_NAME = lab4.exe

BUILD_DIR = ./build

CPP_FILES_LIB         = ./adapter_class/adaptee_class.cpp ./adapter_class/balloon.cpp
CPP_FILES_CONSOLE_LIB = ./console_formatter/console.cpp
MAIN_SRC              = ./main.cpp ./app/application.cpp ./app/routines/change_volume.cpp ./app/routines/create_balloon.cpp ./app/routines/difference_temp.cpp

OBJ_FILES_LIB         = $(addprefix $(BUILD_DIR)/,$(notdir $(CPP_FILES_LIB:.cpp=.o)))
OBJ_FILES_CONSOLE_LIB = $(addprefix $(BUILD_DIR)/,$(notdir $(CPP_FILES_CONSOLE_LIB:.cpp=.o)))

CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra
LDFLAGS  = -L$(BUILD_DIR)
LDLIBS   = -ladapter -lconsole

.PHONY: all build build_adapter_lib build_console_lib clean

all: build

$(BUILD_DIR):
	@mkdir -p $(BUILD_DIR)

$(BUILD_DIR)/%.o: ./adapter_class/%.cpp | $(BUILD_DIR)
	@$(CXX) $(CXXFLAGS) -c $< -o $@

$(BUILD_DIR)/%.o: ./console_formatter/%.cpp | $(BUILD_DIR)
	@$(CXX) $(CXXFLAGS) -c $< -o $@

build_adapter_lib: $(OBJ_FILES_LIB)
	@ar rcs $(BUILD_DIR)/libadapter.a $(OBJ_FILES_LIB)

build_console_lib: $(OBJ_FILES_CONSOLE_LIB)
	@ar rcs $(BUILD_DIR)/libconsole.a $(OBJ_FILES_CONSOLE_LIB)

build: build_adapter_lib build_console_lib
	@$(CXX) $(CXXFLAGS) $(MAIN_SRC) $(LDFLAGS) $(LDLIBS) -o $(BUILD_DIR)/$(EXECUTABLE_FILE_NAME)

clean:
	@$(RM) -f $(OBJ_FILES_LIB) $(OBJ_FILES_CONSOLE_LIB) \
	      $(BUILD_DIR)/libadapter.a $(BUILD_DIR)/libconsole.a \
	      $(BUILD_DIR)/$(EXECUTABLE_FILE_NAME)