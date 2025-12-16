rm "Cocoa Camp"

gcc main.c -o "Cocoa Camp" \
-I/opt/homebrew/include \
-L/opt/homebrew/lib \
-lraylib \
-framework OpenGL \
-framework Cocoa \
-framework IOKit \
-framework CoreVideo

./"Cocoa Camp"
