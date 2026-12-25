#include "stream_reader.h"


stPrStreamReader::stPrStreamReader(const stTokenStream& tokenStream_)
    : tokenStream(tokenStream_) {
    Reset();
}


stPrStreamReader& stPrStreamReader::operator=(const stPrStreamReader& streamReader) {
    position = streamReader.position;
    isDone = streamReader.isDone;
    currentToken = streamReader.currentToken;
    scope = streamReader.scope;
    isReadyForBlockElement = streamReader.isReadyForBlockElement;
    return *this;
}


void stPrStreamReader::Reset() {
    position = 0u;
    UpdateIsDone();
    UpdateCurrentToken();
}


void stPrStreamReader::NextToken() {
    if (isDone) {
        return;
    }
    
    position++;
    UpdateIsDone();
    UpdateCurrentToken();
}


void stPrStreamReader::UpdateIsDone() {
    isDone = position >= tokenStream.size();
}


void stPrStreamReader::UpdateCurrentToken() {
    currentToken = position < tokenStream.size() ? &tokenStream[position] : nullptr;
}
