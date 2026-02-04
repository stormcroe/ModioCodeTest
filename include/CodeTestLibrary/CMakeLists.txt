add_library(CodeTestLibrary)
target_sources(CodeTestLibrary
    PRIVATE   
    codeTestLibrary.cpp

    PUBLIC
        FILE_SET HEADERS
        FILES
            codeTestLibrary.h
)