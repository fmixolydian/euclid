all: build/euclid

build/euclid: src/*.cpp src/*.h build/libspdlog.a
	g++ src/*.cpp -o build/euclid -std=c++2a -Iinclude -Lbuild -lspdlog

build/libspdlog.a:
	# Build SPDLOG
	mkdir -p extern/spdlog/build
	cd extern/spdlog/build && cmake .. && cmake --build .
	
	# Copy SPDLOG to build
	cp extern/spdlog/build/libspdlog.a build/
	
	# Copy include dir
	mkdir -p build/include
	cp -vr extern/spdlog/include/spdlog build/include

clean:
	rm -rf build/*
