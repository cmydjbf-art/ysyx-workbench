IMG ?=


TOPNAME = top
NXDC_FILES = constr/top.nxdc
BUILD_DIR = build
OBJ_DIR = obj_dir

VSRCS = $(shell find vsrc -name "*.v" -o -name "*.sv")
CSRCS = $(shell find csrc -name "*.cpp") $(BUILD_DIR)/auto_bind.cpp

include $(NVBOARD_HOME)/scripts/nvboard.mk

VFLAGS = --cc --exe --build -j 0 -Wall --top-module $(TOPNAME) -Wno-fatal
# 注意看下面这行，加了 -include 强制包含 nvboard.h
VFLAGS += -CFLAGS "-I$(NVBOARD_HOME)/include -I/usr/include/SDL2" 
VFLAGS += -LDFLAGS "-L$(NVBOARD_HOME)/build $(NVBOARD_HOME)/build/nvboard.a -lSDL2 -lSDL2_image -lSDL2_ttf"
VFLAGS += --trace-fst

.PHONY: sim clean

sim: $(BUILD_DIR)/auto_bind.cpp
	$(call git_commit, "sim RTL")
	verilator $(VFLAGS) $(VSRCS) $(CSRCS) -o V$(TOPNAME)
	./$(OBJ_DIR)/V$(TOPNAME) $(IMG)

$(BUILD_DIR)/auto_bind.cpp: $(NXDC_FILES)
	@mkdir -p $(BUILD_DIR)
	python3 $(NVBOARD_HOME)/scripts/auto_pin_bind.py $^ $@
	@sed -i '1i void nvboard_bind_pin(void *signal, int len, ...);' $@

clean:
	rm -rf $(OBJ_DIR) $(BUILD_DIR)
