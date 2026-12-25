#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_HELPER_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_HELPER_H


#include "stream_reader.h"


// Base parser helper class
class stPrHelper {
public:
    virtual ~stPrHelper() = default;
    
    virtual bool Check(stPrStreamReader& streamReader) = 0;
    virtual void Reset();
    
    bool GetChecked() const { return checked; }

protected:
    void SetChecked() { checked = true; }
    
    bool checked = false;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_HELPER_H
