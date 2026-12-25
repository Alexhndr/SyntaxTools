#include "token.h"


// Class that allows to quickly compare strings regardless of the case
class StringToCompare final {
public:
    explicit StringToCompare(const std::wstring& inputString, const int32_t position, const int32_t count_);
    bool Compare(const wchar_t* stringToCompare, const int32_t count_) const;
    
    inline constexpr static size_t bufferSize = 100u;

private:
    static wchar_t CharToLowerCase(const wchar_t char_);
    
    bool isComparable = true;
    size_t count = 0u;
    wchar_t string[bufferSize];
};


StringToCompare::StringToCompare(const std::wstring& inputString, const int32_t position, const int32_t count_) {
    if (count_ > bufferSize) {
         isComparable = false;
         return;
    }
    
    count = count_;
    
    for (size_t i = 0u; i < count; ++i) {
        string[i] = CharToLowerCase(inputString[position + i]);
    }
}


bool StringToCompare::Compare(const wchar_t* stringToCompare, const int32_t count_) const {
    if (!isComparable) {
        return false;
    }
    
    if (count_ != count) {
        return false;
    }
    
    return wmemcmp(string, stringToCompare, count) == 0;
}


wchar_t StringToCompare::CharToLowerCase(const wchar_t char_) {
    const short offset = 32;
    
    if (((char_ >= 'A')
            && (char_ <= 'Z'))
        || ((char_ >= 0x0410)
            && (char_ <= 0x042f))) {
        return char_ + offset;
    }
    
    return char_;
}


stToken::stToken(const stTokenType type_, const uint32_t indexOfFirstChr, const uint32_t lengthInChrs,
    const uint32_t lineNumber, const uint32_t indexOfFirstChrAtLine)
    : type(type_),
    location(stLocation(indexOfFirstChr, lengthInChrs, 0u, 1u, lineNumber, indexOfFirstChrAtLine)) {
}


void stToken::SetFromToken(const stToken& token) {
    type = token.type;
    location = token.location;
}


stTokenType stToken::GetTypeForDirectiveString(const std::wstring& string, const int position, const int count) {
    // Any keyword size is less than 100 characters
    if (count > StringToCompare::bufferSize) {
        return stTokenType::none;
    }
    
    StringToCompare stringToCompare(string, position, count);
    
    if (stringToCompare.Compare(L"atclient", 8)) {
        return stTokenType::anKwAtClient;
    }
    else if (stringToCompare.Compare(L"наклиенте", 9)) {
        return stTokenType::anKwAtClient;
    }
    else if (stringToCompare.Compare(L"atserver", 8)) {
        return stTokenType::anKwAtServer;
    }
    else if (stringToCompare.Compare(L"насервере", 9)) {
        return stTokenType::anKwAtServer;
    }
    else if (stringToCompare.Compare(L"atservernocontext", 17)) {
        return stTokenType::anKwAtServerNoContext;
    }
    else if (stringToCompare.Compare(L"насерверебезконтекста", 21)) {
        return stTokenType::anKwAtServerNoContext;
    }
    else if (stringToCompare.Compare(L"atclientatservernocontext", 25)) {
        return stTokenType::anKwAtClientAtServerNoContext;
    }
    else if (stringToCompare.Compare(L"наклиентенасерверебезконтекста", 30)) {
        return stTokenType::anKwAtClientAtServerNoContext;
    }
    else if (stringToCompare.Compare(L"atclientatserver", 16)) {
        return stTokenType::anKwAtClientAtServer;
    }
    else if (stringToCompare.Compare(L"наклиентенасервере", 18)) {
        return stTokenType::anKwAtClientAtServer;
    }
    else if (stringToCompare.Compare(L"before", 6)) {
        return stTokenType::anKwBefore;
    }
    else if (stringToCompare.Compare(L"перед", 5)) {
        return stTokenType::anKwBefore;
    }
    else if (stringToCompare.Compare(L"after", 5)) {
        return stTokenType::anKwAfter;
    }
    else if (stringToCompare.Compare(L"после", 5)) {
        return stTokenType::anKwAfter;
    }
    else if (stringToCompare.Compare(L"instead", 7)) {
        return stTokenType::anKwInstead;
    }
    else if (stringToCompare.Compare(L"вместо", 6)) {
        return stTokenType::anKwInstead;
    }
    
    return stTokenType::none;
}


stTokenType stToken::GetTypeForTermString(const std::wstring& string, const int position, const int count) {
    // Any keyword size is less than 100 characters
    if (count > StringToCompare::bufferSize) {
        return stTokenType::ppIdentifier;
    }
    
    StringToCompare stringToCompare(string, position, count);
    
    if (stringToCompare.Compare(L"if", 2)) {
        return stTokenType::ppKwIf;
    }
    else if (stringToCompare.Compare(L"если", 4)) {
        return stTokenType::ppKwIf;
    }
    else if (stringToCompare.Compare(L"then", 4)) {
        return stTokenType::ppKwThen;
    }
    else if (stringToCompare.Compare(L"тогда", 5)) {
        return stTokenType::ppKwThen;
    }
    else if (stringToCompare.Compare(L"elsif", 5)) {
        return stTokenType::ppKwElseIf;
    }
    else if (stringToCompare.Compare(L"иначеесли", 9)) {
        return stTokenType::ppKwElseIf;
    }
    else if (stringToCompare.Compare(L"else", 4)) {
        return stTokenType::ppKwElse;
    }
    else if (stringToCompare.Compare(L"иначе", 5)) {
        return stTokenType::ppKwElse;
    }
    else if (stringToCompare.Compare(L"endif", 5)) {
        return stTokenType::ppKwEndIf;
    }
    else if (stringToCompare.Compare(L"конецесли", 9)) {
        return stTokenType::ppKwEndIf;
    }
    else if (stringToCompare.Compare(L"region", 6)) {
        return stTokenType::ppKwRegion;
    }
    else if (stringToCompare.Compare(L"область", 7)) {
        return stTokenType::ppKwRegion;
    }
    else if (stringToCompare.Compare(L"endregion", 9)) {
        return stTokenType::ppKwEndRegion;
    }
    else if (stringToCompare.Compare(L"конецобласти", 12)) {
        return stTokenType::ppKwEndRegion;
    }
    else if (stringToCompare.Compare(L"client", 6)) {
        return stTokenType::ppKwClient;
    }
    else if (stringToCompare.Compare(L"клиент", 6)) {
        return stTokenType::ppKwClient;
    }
    else if (stringToCompare.Compare(L"atclient", 8)) {
        return stTokenType::ppKwAtClient;
    }
    else if (stringToCompare.Compare(L"наклиенте", 9)) {
        return stTokenType::ppKwAtClient;
    }
    else if (stringToCompare.Compare(L"atserver", 8)) {
        return stTokenType::ppKwAtServer;
    }
    else if (stringToCompare.Compare(L"насервере", 9)) {
        return stTokenType::ppKwAtServer;
    }
    else if (stringToCompare.Compare(L"mobileappclient", 15)) {
        return stTokenType::ppKwMobileAppClient;
    }
    else if (stringToCompare.Compare(L"мобильноеприложениеклиент", 25)) {
        return stTokenType::ppKwMobileAppClient;
    }
    else if (stringToCompare.Compare(L"mobileappserver", 15)) {
        return stTokenType::ppKwMobileAppServer;
    }
    else if (stringToCompare.Compare(L"мобильноеприложениесервер", 25)) {
        return stTokenType::ppKwMobileAppServer;
    }
    else if (stringToCompare.Compare(L"thickclientordinaryapplication", 30)) {
        return stTokenType::ppKwThickClientOrdinaryApp;
    }
    else if (stringToCompare.Compare(L"толстыйклиентобычноеприложение", 30)) {
        return stTokenType::ppKwThickClientOrdinaryApp;
    }
    else if (stringToCompare.Compare(L"thickclientmanagedapplication", 29)) {
        return stTokenType::ppKwThickClientManagedApp;
    }
    else if (stringToCompare.Compare(L"толстыйклиентуправляемоеприложение", 34)) {
        return stTokenType::ppKwThickClientManagedApp;
    }
    else if (stringToCompare.Compare(L"server", 6)) {
        return stTokenType::ppKwServer;
    }
    else if (stringToCompare.Compare(L"сервер", 6)) {
        return stTokenType::ppKwServer;
    }
    else if (stringToCompare.Compare(L"externalconnection", 18)) {
        return stTokenType::ppKwExternalConnection;
    }
    else if (stringToCompare.Compare(L"внешнеесоединение", 17)) {
        return stTokenType::ppKwExternalConnection;
    }
    else if (stringToCompare.Compare(L"thinclient", 10)) {
        return stTokenType::ppKwThinClient;
    }
    else if (stringToCompare.Compare(L"тонкийклиент", 12)) {
        return stTokenType::ppKwThinClient;
    }
    else if (stringToCompare.Compare(L"webclient", 9)) {
        return stTokenType::ppKwWebClient;
    }
    else if (stringToCompare.Compare(L"вебклиент", 9)) {
        return stTokenType::ppKwWebClient;
    }
    else if (stringToCompare.Compare(L"and", 3)) {
        return stTokenType::ppKwAnd;
    }
    else if (stringToCompare.Compare(L"и", 1)) {
        return stTokenType::ppKwAnd;
    }
    else if (stringToCompare.Compare(L"or", 2)) {
        return stTokenType::ppKwOr;
    }
    else if (stringToCompare.Compare(L"или", 3)) {
        return stTokenType::ppKwOr;
    }
    else if (stringToCompare.Compare(L"not", 3)) {
        return stTokenType::ppKwNot;
    }
    else if (stringToCompare.Compare(L"не", 2)) {
        return stTokenType::ppKwNot;
    }
    
    return stTokenType::ppIdentifier;
}


stToken::TypePair stToken::GetTypePairForString(const std::wstring& string, const int position, const int count,
    const bool canReadKeyword) {
    if (!canReadKeyword) {
        return TypePair{stTokenType::identifier, false};
    }
    
    // Any keyword size is less than 100 characters
    if (count > StringToCompare::bufferSize) {
        return TypePair{stTokenType::identifier, false};
    }
    
    StringToCompare stringToCompare(string, position, count);
    
    if (stringToCompare.Compare(L"if", 2)) {
        return TypePair{stTokenType::if_, true};
    }
    else if (stringToCompare.Compare(L"если", 4)) {
        return TypePair{stTokenType::if_, true};
    }
    else if (stringToCompare.Compare(L"then", 4)) {
        return TypePair{stTokenType::then, false};
    }
    else if (stringToCompare.Compare(L"тогда", 5)) {
        return TypePair{stTokenType::then, false};
    }
    else if (stringToCompare.Compare(L"elsif", 5)) {
        return TypePair{stTokenType::elseIf, true};
    }
    else if (stringToCompare.Compare(L"иначеесли", 9)) {
        return TypePair{stTokenType::elseIf, true};
    }
    else if (stringToCompare.Compare(L"else", 4)) {
        return TypePair{stTokenType::else_, false};
    }
    else if (stringToCompare.Compare(L"иначе", 5)) {
        return TypePair{stTokenType::else_, false};
    }
    else if (stringToCompare.Compare(L"endif", 5)) {
        return TypePair{stTokenType::endIf, false};
    }
    else if (stringToCompare.Compare(L"конецесли", 9)) {
        return TypePair{stTokenType::endIf, false};
    }
    else if (stringToCompare.Compare(L"and", 3)) {
        return TypePair{stTokenType::and_, true};
    }
    else if (stringToCompare.Compare(L"и", 1)) {
        return TypePair{stTokenType::and_, true};
    }
    else if (stringToCompare.Compare(L"or", 2)) {
        return TypePair{stTokenType::or_, true};
    }
    else if (stringToCompare.Compare(L"или", 3)) {
        return TypePair{stTokenType::or_, true};
    }
    else if (stringToCompare.Compare(L"not", 3)) {
        return TypePair{stTokenType::not_, true};
    }
    else if (stringToCompare.Compare(L"не", 2)) {
        return TypePair{stTokenType::not_, true};
    }
    else if (stringToCompare.Compare(L"var", 3)) {
        return TypePair{stTokenType::var, false};
    }
    else if (stringToCompare.Compare(L"перем", 5)) {
        return TypePair{stTokenType::var, false};
    }
    else if (stringToCompare.Compare(L"export", 6)) {
        return TypePair{stTokenType::export_, false};
    }
    else if (stringToCompare.Compare(L"экспорт", 7)) {
        return TypePair{stTokenType::export_, false};
    }
    else if (stringToCompare.Compare(L"procedure", 9)) {
        return TypePair{stTokenType::procedure, false};
    }
    else if (stringToCompare.Compare(L"процедура", 9)) {
        return TypePair{stTokenType::procedure, false};
    }
    else if (stringToCompare.Compare(L"val", 3)) {
        return TypePair{stTokenType::val, false};
    }
    else if (stringToCompare.Compare(L"знач", 4)) {
        return TypePair{stTokenType::val, false};
    }
    else if (stringToCompare.Compare(L"return", 6)) {
        return TypePair{stTokenType::return_, true};
    }
    else if (stringToCompare.Compare(L"возврат", 7)) {
        return TypePair{stTokenType::return_, true};
    }
    else if (stringToCompare.Compare(L"endprocedure", 12)) {
        return TypePair{stTokenType::endProcedure, false};
    }
    else if (stringToCompare.Compare(L"конецпроцедуры", 14)) {
        return TypePair{stTokenType::endProcedure, false};
    }
    else if (stringToCompare.Compare(L"function", 8)) {
        return TypePair{stTokenType::function, false};
    }
    else if (stringToCompare.Compare(L"функция", 7)) {
        return TypePair{stTokenType::function, false};
    }
    else if (stringToCompare.Compare(L"endfunction", 11)) {
        return TypePair{stTokenType::endFunction, false};
    }
    else if (stringToCompare.Compare(L"конецфункции", 12)) {
        return TypePair{stTokenType::endFunction, false};
    }
    else if (stringToCompare.Compare(L"for", 3)) {
        return TypePair{stTokenType::for_, false};
    }
    else if (stringToCompare.Compare(L"для", 3)) {
        return TypePair{stTokenType::for_, false};
    }
    else if (stringToCompare.Compare(L"to", 2)) {
        return TypePair{stTokenType::to, true};
    }
    else if (stringToCompare.Compare(L"по", 2)) {
        return TypePair{stTokenType::to, true};
    }
    else if (stringToCompare.Compare(L"do", 2)) {
        return TypePair{stTokenType::do_, false};
    }
    else if (stringToCompare.Compare(L"цикл", 4)) {
        return TypePair{stTokenType::do_, false};
    }
    else if (stringToCompare.Compare(L"break", 5)) {
        return TypePair{stTokenType::break_, false};
    }
    else if (stringToCompare.Compare(L"прервать", 8)) {
        return TypePair{stTokenType::break_, false};
    }
    else if (stringToCompare.Compare(L"continue", 8)) {
        return TypePair{stTokenType::continue_, false};
    }
    else if (stringToCompare.Compare(L"продолжить", 10)) {
        return TypePair{stTokenType::continue_, false};
    }
    else if (stringToCompare.Compare(L"enddo", 5)) {
        return TypePair{stTokenType::endDo, false};
    }
    else if (stringToCompare.Compare(L"конеццикла", 10)) {
        return TypePair{stTokenType::endDo, false};
    }
    else if (stringToCompare.Compare(L"each", 4)) {
        return TypePair{stTokenType::each, false};
    }
    else if (stringToCompare.Compare(L"каждого", 7)) {
        return TypePair{stTokenType::each, false};
    }
    else if (stringToCompare.Compare(L"in", 2)) {
        return TypePair{stTokenType::in, false};
    }
    else if (stringToCompare.Compare(L"из", 2)) {
        return TypePair{stTokenType::in, false};
    }
    else if (stringToCompare.Compare(L"while", 5)) {
        return TypePair{stTokenType::while_, true};
    }
    else if (stringToCompare.Compare(L"пока", 4)) {
        return TypePair{stTokenType::while_, true};
    }
    else if (stringToCompare.Compare(L"try", 3)) {
        return TypePair{stTokenType::try_, false};
    }
    else if (stringToCompare.Compare(L"попытка", 7)) {
        return TypePair{stTokenType::try_, false};
    }
    else if (stringToCompare.Compare(L"except", 6)) {
        return TypePair{stTokenType::except, false};
    }
    else if (stringToCompare.Compare(L"исключение", 10)) {
        return TypePair{stTokenType::except, false};
    }
    else if (stringToCompare.Compare(L"raise", 5)) {
        return TypePair{stTokenType::raise, true};
    }
    else if (stringToCompare.Compare(L"вызватьисключение", 17)) {
        return TypePair{stTokenType::raise, true};
    }
    else if (stringToCompare.Compare(L"endtry", 6)) {
        return TypePair{stTokenType::endTry, false};
    }
    else if (stringToCompare.Compare(L"конецпопытки", 12)) {
        return TypePair{stTokenType::endTry, false};
    }
    else if (stringToCompare.Compare(L"goto", 4)) {
        return TypePair{stTokenType::goto_, false};
    }
    else if (stringToCompare.Compare(L"перейти", 7)) {
        return TypePair{stTokenType::goto_, false};
    }
    else if (stringToCompare.Compare(L"new", 3)) {
        return TypePair{stTokenType::new_, false};
    }
    else if (stringToCompare.Compare(L"новый", 5)) {
        return TypePair{stTokenType::new_, false};
    }
    else if (stringToCompare.Compare(L"execute", 7)) {
        return TypePair{stTokenType::execute, true};
    }
    else if (stringToCompare.Compare(L"выполнить", 9)) {
        return TypePair{stTokenType::execute, true};
    }
    else if (stringToCompare.Compare(L"async", 5)) {
        return TypePair{stTokenType::async, false};
    }
    else if (stringToCompare.Compare(L"асинх", 5)) {
        return TypePair{stTokenType::async, false};
    }
    else if (stringToCompare.Compare(L"await", 5)) {
        return TypePair{stTokenType::await, true};
    }
    else if (stringToCompare.Compare(L"ждать", 5)) {
        return TypePair{stTokenType::await, true};
    }
    else if (stringToCompare.Compare(L"addhandler", 10)) {
        return TypePair{stTokenType::addHandler, true};
    }
    else if (stringToCompare.Compare(L"добавитьобработчик", 18)) {
        return TypePair{stTokenType::addHandler, true};
    }
    else if (stringToCompare.Compare(L"removehandler", 13)) {
        return TypePair{stTokenType::removeHandler, true};
    }
    else if (stringToCompare.Compare(L"удалитьобработчик", 17)) {
        return TypePair{stTokenType::removeHandler, true};
    }
    else if (stringToCompare.Compare(L"null", 4)) {
        return TypePair{stTokenType::null, false};
    }
    else if (stringToCompare.Compare(L"undefined", 9)) {
        return TypePair{stTokenType::undefined, false};
    }
    else if (stringToCompare.Compare(L"неопределено", 12)) {
        return TypePair{stTokenType::undefined, false};
    }
    else if (stringToCompare.Compare(L"false", 5)) {
        return TypePair{stTokenType::false_, false};
    }
    else if (stringToCompare.Compare(L"ложь", 4)) {
        return TypePair{stTokenType::false_, false};
    }
    else if (stringToCompare.Compare(L"true", 4)) {
        return TypePair{stTokenType::true_, false};
    }
    else if (stringToCompare.Compare(L"истина", 6)) {
        return TypePair{stTokenType::true_, false};
    }
    
    return TypePair{stTokenType::identifier, false};
}
