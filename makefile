# Copyright 2026 @icarotelesdasilva


all: bytexo


bytexo:
	
	mkdir -p bytexo
	gcc main/main.c processor/processer.c alloc/alloc.c -o  bytexo/bytexo
	sudo cp bytexo/bytexo /usr/local/bin/

clean:
	rm -rf *.bin *.o bytexo/ output.txt


.PHONY: clean all bytexo all


