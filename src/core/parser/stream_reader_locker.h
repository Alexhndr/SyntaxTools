#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_STREAM_LOCAL_MODE_LOCKER_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_STREAM_LOCAL_MODE_LOCKER_H


#include "stream_reader.h"


// Switches token stream 'stream' to local mode on its construction and switches back the token stream to global mode on
// its destruction, i. e. when it leaves some local scope. It acts as an unique pointer
class stPrStreamReaderLocalModeLocker final {
public:
    stPrStreamReaderLocalModeLocker(stPrStreamReader& streamReader_);
    ~stPrStreamReaderLocalModeLocker();
    stPrStreamReaderLocalModeLocker(const stPrStreamReaderLocalModeLocker&) = delete;
    stPrStreamReaderLocalModeLocker& operator=(const stPrStreamReaderLocalModeLocker&) = delete;
    stPrStreamReaderLocalModeLocker(stPrStreamReaderLocalModeLocker&&) = delete;
    stPrStreamReaderLocalModeLocker& operator=(stPrStreamReaderLocalModeLocker&&) = delete;

private:
    stPrStreamReader& streamReader;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_STREAM_LOCAL_MODE_LOCKER_H
