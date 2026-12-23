#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define SIMPLEJSON_SLICEJSONPARSER_ERRORCONTEXT_OFFSET UNITYSDK_OFFSET(0x20DE3B40)
#define SIMPLEJSON_SLICEJSONPARSER_ISORDINARY_OFFSET UNITYSDK_OFFSET(0x20DE3E70)
#define SIMPLEJSON_SLICEJSONPARSER_PARSEWITHCOMMENT_OFFSET UNITYSDK_OFFSET(0x20DE3ED0)
#define SIMPLEJSON_SLICEJSONPARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x20DE20A0)

namespace SimpleJSON
{
	inline static constexpr unsigned int SliceJsonParser_TypeDefinitionIndex = 10103;

	class SliceJsonParser : public ::System::Object
	{
	public:
		// static const ::System::String* ImplementationVersion; // 0x0
		// static const ::System::String* CommentImplementationVersion; // 0x0
		static ::SimpleJSON::JSONNode* Parse(::System::String* a1, ::System::String* a2)
		{
			return ((::SimpleJSON::JSONNode*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SIMPLEJSON_SLICEJSONPARSER_PARSE_OFFSET))(a1, a2);
		}

		static ::SimpleJSON::JSONNode* ParseWithComment(::System::String* a1)
		{
			return ((::SimpleJSON::JSONNode*(*)(::System::String*))((::PBYTE)hIl2Cpp + SIMPLEJSON_SLICEJSONPARSER_PARSEWITHCOMMENT_OFFSET))(a1);
		}

		static ::System::Boolean IsOrdinary(::System::Char a1)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SIMPLEJSON_SLICEJSONPARSER_ISORDINARY_OFFSET))(a1);
		}

		static ::System::String* ErrorContext(::System::String* a1, ::System::Int32 a2)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SIMPLEJSON_SLICEJSONPARSER_ERRORCONTEXT_OFFSET))(a1, a2);
		}

	};
}
