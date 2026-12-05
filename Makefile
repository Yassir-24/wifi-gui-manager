CC := gcc
SRC := $(shell find . -type f -name "*.c")
LIB := $(shell pkg-config raylib --libs --cflags)
RPATH :=  ${HOME}/.local/lib
OUT := wifiManager

$(OUT) : $(SRC)
	$(CC) $(SRC) -o $(OUT) $(LIB) -Wl,-rpath,$(RPATH)

clean :
	rm -rf $(OUT) wifi_logs.txt
