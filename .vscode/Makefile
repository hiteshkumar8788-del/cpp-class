# Compiler
CC = gcc

# Output executable name
TARGET = program

# Static library name
LIB = libmylib.a

# Object files
OBJS = string_module.o array_module.o

# Default target
all: $(TARGET)

# Build final executable using static library
$(TARGET): client.o $(LIB)
	$(CC) client.o -L. -lmylib -o $(TARGET)

# Create static library
$(LIB): $(OBJS)
	ar rcs $(LIB) $(OBJS)

# Compile object files
string_module.o: string_module.c string_module.h
	$(CC) -c string_module.c

array_module.o: array_module.c array_module.h
	$(CC) -c array_module.c

client.o: client.c string_module.h array_module.h
	$(CC) -c client.c

# Clean generated files
clean:
	del *.o *.a *.exe
