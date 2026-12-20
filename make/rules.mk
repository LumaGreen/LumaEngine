all: $(TARGET)

test: $(TEST_TARGET)  
	./$(TEST_TARGET)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -Iinclude -MMD -MP -MF $(@:.o=.d) -c $< -o $@

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

$(TEST_TARGET): $(TEST_OBJS)
	$(CXX) $(CXXFLAGS) -o $(TEST_TARGET) $(TEST_OBJS)

clean:
	rm -f $(OBJS) $(DEPS) $(TARGET) $(TEST_OBJS) $(TEST_DEPS) $(TEST_TARGET)

rebuild: clean all

.PHONY: all clean

-include $(DEPS)
-include $(TEST_DEPS)