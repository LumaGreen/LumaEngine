all: $(TARGET)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -Iinclude -MMD -MP -MF $(@:.o=.d) -c $< -o $@

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

clean:
	rm -f $(OBJS) $(DEPS) $(TARGET)

rebuild: clean all

.PHONY: all clean

-include $(DEPS)
