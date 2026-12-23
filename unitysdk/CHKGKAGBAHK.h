#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IELMGLNMLFN.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace RPG::Client { class TextCompileMetadata; }
namespace System { class String; }
namespace System::Text::RegularExpressions { class Regex; }

#define CHKGKAGBAHK_CTOR_OFFSET UNITYSDK_OFFSET(0xE2AB170)
#define CHKGKAGBAHK_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xE2AAE10)
#define CHKGKAGBAHK_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xE2AADA0)

inline static constexpr unsigned int CHKGKAGBAHK_TypeDefinitionIndex = 76718;

	class CHKGKAGBAHK : public ::System::Object
	{
	public:
		::System::Text::RegularExpressions::Regex* CPGELIBOFMK; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKGKAGBAHK_CTOR_OFFSET))(this);
		}

		::System::String* MLMGEFIOION()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKGKAGBAHK_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*))((::PBYTE)hIl2Cpp + CHKGKAGBAHK_JBGIFBGMLMF_OFFSET))(this, a1, a2, a3, a4);
		}

	};
