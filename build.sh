if [ ! -d "./build" ]; then
    mkdir ./build
fi

cmake -S . -B build
cmake --build build
sleep 1
./build/project --benchmark_out_format=json --benchmark_out=result.json
