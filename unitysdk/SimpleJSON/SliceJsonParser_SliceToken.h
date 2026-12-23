#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_APPENDSOURCE_OFFSET UNITYSDK_OFFSET(0x3EEEF40)
#define SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_APPEND_OFFSET UNITYSDK_OFFSET(0x3EEEF50)
#define SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_CLEAR_OFFSET UNITYSDK_OFFSET(0x3EEF020)
#define SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_CTOR_OFFSET UNITYSDK_OFFSET(0x3EEEF30)
#define SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_ENSUREBUFFER_OFFSET UNITYSDK_OFFSET(0x3EEEF60)
#define SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xEE60)
#define SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEF030)

namespace SimpleJSON
{
	inline static constexpr unsigned int SliceJsonParser_SliceToken_TypeDefinitionIndex = 10104;

	struct alignas(8) SliceJsonParser_SliceToken
	{
		::System::String* source; // 0x10
		::System::Int32 start; // 0x18
		::System::Int32 length; // 0x1C
		::System::Text::StringBuilder* buffer; // 0x20
		::System::Boolean buffered; // 0x28
		::System::Void _ctor(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_GET_LENGTH_OFFSET))(this);
		}

		::System::Void AppendSource(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_APPENDSOURCE_OFFSET))(this, a1, a2);
		}

		::System::Void Append(::System::Char a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_APPEND_OFFSET))(this, a1);
		}

		::System::Void EnsureBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_ENSUREBUFFER_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_CLEAR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMPLEJSON_SLICEJSONPARSER_SLICETOKEN_TOSTRING_OFFSET))(this);
		}

	};
}
