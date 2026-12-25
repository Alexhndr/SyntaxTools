#include "stream_reader_locker.h"


stPrStreamReaderLocalModeLocker::stPrStreamReaderLocalModeLocker(stPrStreamReader& streamReader_)
    : streamReader(streamReader_) {
    streamReader.SetLocalScope();
}


stPrStreamReaderLocalModeLocker::~stPrStreamReaderLocalModeLocker() {
    streamReader.SetGlobalScope();
}
