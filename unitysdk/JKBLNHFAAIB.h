#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IELMGLNMLFN.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace RPG::Client { class TextCompileMetadata; }
namespace System { class String; }
namespace System::Text::RegularExpressions { class Regex; }

#define JKBLNHFAAIB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC126A80)
#define JKBLNHFAAIB_CTOR_OFFSET UNITYSDK_OFFSET(0xC126A70)
#define JKBLNHFAAIB_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xC126550)
#define JKBLNHFAAIB_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xC1264E0)

inline static constexpr unsigned int JKBLNHFAAIB_TypeDefinitionIndex = 76709;

	class JKBLNHFAAIB : public ::System::Object
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet_ELEDGDBNMNL()
		{
			return (::System::Text::RegularExpressions::Regex**)UnitySDK::FromName("", "JKBLNHFAAIB")->GetStaticField(0x4CE0);
		}

		static ::System::Text::RegularExpressions::Regex** StaticGet_JPLECFMABNF()
		{
			return (::System::Text::RegularExpressions::Regex**)UnitySDK::FromName("", "JKBLNHFAAIB")->GetStaticField(0x4CE8);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBLNHFAAIB_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JKBLNHFAAIB_CCTOR_OFFSET))();
		}

		::System::String* MLMGEFIOION()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBLNHFAAIB_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*))((::PBYTE)hIl2Cpp + JKBLNHFAAIB_JBGIFBGMLMF_OFFSET))(this, a1, a2, a3, a4);
		}

	};
