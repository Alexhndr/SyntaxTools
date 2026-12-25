#include "stream_reader.h"


stLxStreamReader::stLxStreamReader(const std::wstring& string_)
    : string(string_) {
    Reset();
}


stLxStreamReader& stLxStreamReader::operator=(const stLxStreamReader& streamReader) {
    position = streamReader.position;
    lineNumber = streamReader.lineNumber;
    indexOfFirstChrOfLine = streamReader.indexOfFirstChrOfLine;
    
    isDone = streamReader.isDone;
    currentChar = streamReader.currentChar;
    itIsBeginningOfNewline = streamReader.itIsBeginningOfNewline;
    
    state = streamReader.state;
    canReadKeyword = streamReader.canReadKeyword;
    canReadAnnotation = streamReader.canReadAnnotation;
    canReadSignedFloat = streamReader.canReadSignedFloat;
    return *this;
}


std::optional<wchar_t> stLxStreamReader::GetCharByPosition(const std::wstring::size_type charPosition) const {
    return charPosition < string.size() ? std::optional<wchar_t>(string[charPosition]) : std::nullopt;
}


void stLxStreamReader::UpdateIsDone() {
    isDone = position >= string.size();
}


void stLxStreamReader::UpdateCurrentChar() {
    currentChar = GetCharByPosition(position);
}


void stLxStreamReader::UpdateItIsBeginningOfNewline() {
    if (position == 0u) {
        
        // The string starts with the newline
        itIsBeginningOfNewline = true;
        return;
    }
    
    const std::wstring::size_type previousCharPosition = position - 1u;
    const std::optional<wchar_t> previousChar = GetCharByPosition(previousCharPosition);
    
    itIsBeginningOfNewline = previousChar
        
        // The newline starts after the newline character (the line feed symbol (the newline symbol))
        && previousChar.value() == '\n';
}


void stLxStreamReader::UpdateLineNumber() {
    if (position == 0u) {
        
        // The string starts with the line number 0
        lineNumber = 0u;
        return;
    }
    
    if (itIsBeginningOfNewline) {
        lineNumber++;
    }
}


void stLxStreamReader::UpdateIndexOfFirstChrOfLine() {
    if (itIsBeginningOfNewline) {
        indexOfFirstChrOfLine = position;
    }
}


std::wstring::size_type stLxStreamReader::GetPositionAtLine() const {
    return position - indexOfFirstChrOfLine;
}


void stLxStreamReader::Reset() {
    position = 0u;
    
    UpdateIsDone();
    UpdateCurrentChar();
    UpdateItIsBeginningOfNewline();
    UpdateLineNumber();
    UpdateIndexOfFirstChrOfLine();
    
    state = State::main;
    canReadAnnotation = true;
    canReadKeyword = true;
    canReadSignedFloat = false;
}


void stLxStreamReader::NextChar() {
    if (isDone) {
        return;
    }
    
    position++;
    
    UpdateIsDone();
    UpdateCurrentChar();
    UpdateItIsBeginningOfNewline();
    UpdateLineNumber();
    UpdateIndexOfFirstChrOfLine();
}
