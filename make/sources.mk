TARGET = LumaEngine
SRCS = examples/main.cpp src/math/Vector2.cpp
OBJS = $(SRCS:.cpp=.o)
DEPS = $(OBJS:.o=.d)

TEST_TARGET = LumaEngineTests
TEST_SRCS = tests/Vector2Tests.cpp src/math/Vector2.cpp
TEST_OBJS = $(TEST_SRCS:.cpp=.o)
TEST_DEPS = $(TEST_OBJS:.o=.d)