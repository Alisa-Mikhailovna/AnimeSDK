#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IELMGLNMLFN.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace RPG::Client { class TextCompileMetadata; }
namespace System { class String; }
namespace System::Text::RegularExpressions { class Regex; }

#define NOBNGCHEPAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCD8DAB0)
#define NOBNGCHEPAJ_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xCD8D5C0)
#define NOBNGCHEPAJ_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xCD8D550)

inline static constexpr unsigned int NOBNGCHEPAJ_TypeDefinitionIndex = 76716;

	class NOBNGCHEPAJ : public ::System::Object
	{
	public:
		::System::Text::RegularExpressions::Regex* NEHEODBKPNJ; // 0x10
		::System::Text::RegularExpressions::Regex* BNLBDJNMLLI; // 0x18
		::System::UInt32 KBENJDGFJBA; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBNGCHEPAJ_CTOR_OFFSET))(this);
		}

		::System::String* MLMGEFIOION()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBNGCHEPAJ_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*))((::PBYTE)hIl2Cpp + NOBNGCHEPAJ_JBGIFBGMLMF_OFFSET))(this, a1, a2, a3, a4);
		}

	};
