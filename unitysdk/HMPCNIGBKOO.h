#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IELMGLNMLFN.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace RPG::Client { class TextCompileMetadata; }
namespace System { class String; }
namespace System::Text::RegularExpressions { class Regex; }

#define HMPCNIGBKOO_CTOR_OFFSET UNITYSDK_OFFSET(0x17868140)
#define HMPCNIGBKOO_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0x17867E20)
#define HMPCNIGBKOO_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x17867DD0)

inline static constexpr unsigned int HMPCNIGBKOO_TypeDefinitionIndex = 76717;

	class HMPCNIGBKOO : public ::System::Object
	{
	public:
		::System::Text::RegularExpressions::Regex* PKLIOCOGCEE; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPCNIGBKOO_CTOR_OFFSET))(this);
		}

		::System::String* MLMGEFIOION()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPCNIGBKOO_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*))((::PBYTE)hIl2Cpp + HMPCNIGBKOO_JBGIFBGMLMF_OFFSET))(this, a1, a2, a3, a4);
		}

	};
