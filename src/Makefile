all:
	gcc -shared -fPIC -I.. main.c -o main.so
	cd .. && mkdir lib && cd src
	cp -r main.so ../lib/libmain.so
	rm -r main.so
rmall:
	rm -r main.so
	cd .. && rm -r lib

rmlib:
	cd .. && rm -r lib