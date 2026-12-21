LIB=HeartEngine
NINJA=-DCMAKE_MAKE_PROGRAM=$(shell which ninja)
COMPILER=-DCMAKE_C_COMPILER=$(shell which gcc)
CONFIG=cmake --preset=default
BUILD=cmake --build build

all:	${LIB}
	${BUILD}

${LIB}:
	${CONFIG} ${NINJA} ${COMPILER}

NATIVE=mkdir heart-engine-native
FOLDERS_MAIN=mkdir include && mkdir lib
FOLDER_IN=mkdir HeartEngine && cd HeartEngine && mkdir memory && mkdir audio && mkdir joystick && mkdir test && mkdir touch
COPY=cp -r src/build/libHeartEngine.so heart-engine-native/lib/libheartengine.so && cp -r include/HeartEngine/hearteng.h heart-engine-native/include/hearteng.h && cp -r include/HeartEngine/memory/heartmem.h heart-engine-native/include/HeartEngine/memory/heartmem.h && cp -r include/HeartEngine/memory/hmemorytype.h heart-engine-native/include/HeartEngine/memory/hmemorytype.h && cp -r include/HeartEngine/audio/heartau.h heart-engine-native/include/HeartEngine/audio/heartau.h && cp -r include/HeartEngine/joystick/heartjoy.h heart-engine-native/include/HeartEngine/joystick/heartjoy.h && cp -r include/HeartEngine/touch/heartouch.h heart-engine-native/include/HeartEngine/touch/heartouch.h && cp -r include/HeartEngine/test/heartest.h heart-engine-native/include/HeartEngine/test/heartest.h
COPY_DOC=cp -r docs heart-engine-native/docs

exp:	
	cd .. && \
	${NATIVE} && cd heart-engine-native && ${FOLDERS_MAIN} && \
	cd include && ${FOLDER_IN} && cd ../../.. && \
	${COPY} && ${COPY_DOC}
rm:
	rm -r build

rmnative:
	rm -r ../heart-engine-native