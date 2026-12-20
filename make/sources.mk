TARGET = LumaEngine
SRCS = examples/main.cpp src/math/Vector2.cpp
OBJS = $(SRCS:.cpp=.o)
DEPS = $(OBJS:.o=.d)