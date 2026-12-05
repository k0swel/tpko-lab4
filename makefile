FASADE_LIB_CPP_DIR = ./fasade_class/
FASADE_LIB_CPP_FILES = $(addprefix $(FASADE_LIB_CPP_DIR), AgeCoefficient.cpp ApartmentBasePrice.cpp areaCoefficient.cpp fasade_class.cpp residentsCoefficient.cpp validator.cpp WearCoefficient.cpp insurance_dto.cpp)
FASADE_LIB_FILENAME = fasade_library.a
CONSOLE_LIB_CPP_DIR = ./console_formatter/
CONSOLE_LIB_CPP_FILES = $(addprefix $(CONSOLE_LIB_CPP_DIR), console.cpp)
CONSOLE_LIB_FILENAME = console_lib.a
EXECUTABLE_FILENAME = lab4_fasade.exe
SRC_FILES = main.cpp $(addprefix app/, application.cpp $(addprefix routines/, choose_apartment_type.cpp put_age.cpp put_amount_of_residents.cpp put_area.cpp put_degree_of_wearing.cpp calculate_ensurance_price.cpp))
BUILD_DIR = build

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

%.o: $(notdir %.cpp)
	$(CXX) -c $< -o $(BUILD_DIR)/$(notdir $@) 

build_fasade_lib: $(FASADE_LIB_CPP_FILES:.cpp=.o)
	ar rcs $(BUILD_DIR)/$(FASADE_LIB_FILENAME) $(addprefix $(BUILD_DIR)/, $(notdir $^))

build_console_lib: $(CONSOLE_LIB_CPP_FILES:.cpp=.o)
	ar rcs $(BUILD_DIR)/$(CONSOLE_LIB_FILENAME) $(addprefix $(BUILD_DIR)/, $(notdir $<))

build: build_fasade_lib build_console_lib
	$(CXX)  $(SRC_FILES) $(BUILD_DIR)/$(FASADE_LIB_FILENAME) $(BUILD_DIR)/$(CONSOLE_LIB_FILENAME) -o $(BUILD_DIR)/$(EXECUTABLE_FILENAME)