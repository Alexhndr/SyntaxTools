#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_STREAM_READER_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_STREAM_READER_H


#include "../token/token_stream.h"


// Token stream reader. It has token array and 'virtual' cursor that moves along the array
class stPrStreamReader final {
public:
    explicit stPrStreamReader(const stTokenStream& tokenStream_);
    stPrStreamReader(const stPrStreamReader&) = default;
    stPrStreamReader& operator=(const stPrStreamReader& streamReader);
    
    bool IsDone() const { return isDone; }
    const stToken* GetCurrentToken() const { return currentToken; }
    void Reset();
    void NextToken();
    
    bool IsInGlobalScope() const { return scope == Scope::global; }
    bool IsInLocalScope() const { return scope == Scope::local; }
    void SetGlobalScope() { scope = Scope::global; }
    void SetLocalScope() { scope = Scope::local; }
    
    bool IsReadyForBlockElement() const { return isReadyForBlockElement; }
    void ResetIsReadyForBlockElement() { isReadyForBlockElement = false; }
    void SetIsReadyForBlockElement(const bool isReadyForBlockElement_ = true) {
        isReadyForBlockElement = isReadyForBlockElement_; }

private:
    // Scope of the cursor
    enum class Scope {
        global, // The current token is located in global scope (outside function or procedure)
        local   // The current token is located in local scope (inside function or procedure)
    };
    
    void UpdateIsDone();
    void UpdateCurrentToken();
    
    const stTokenStream& tokenStream;
    
    // The cursor position. It's index of current token under the cursor
    stTokenStream::size_type position = 0u;
    
    // Cached value
    bool isDone = true;
    
    // Cached value
    const stToken* currentToken = nullptr;
    
    // Mode of the parser stream
    Scope scope = Scope::global;
    
    // Determines the parser is ready to parse some block or not. If it's false, any block is skipped
    bool isReadyForBlockElement = true;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_STREAM_READER_H
