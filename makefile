flags = -Wall

OBJ = main.o utilities.o quickSort.o bubbleSort.o selectionSort.o insertionSort.o shellSort.o heapSort.o mergeSort.o countingSort.o countingSortStable.o radixSort.o contagemMenores.o

all: main

main: $(OBJ)
	gcc $(OBJ) -o main $(flags)

%.o: %.c
	gcc $(flags) -c $<

clean:
	rm -f *.o main

run: ./main