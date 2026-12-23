#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IELMGLNMLFN.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace RPG::Client { class TextCompileMetadata; }
namespace System { class String; }

#define CINFANPAMGG_CTOR_OFFSET UNITYSDK_OFFSET(0xE561400)
#define CINFANPAMGG_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xE561340)
#define CINFANPAMGG_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xE5612D0)

inline static constexpr unsigned int CINFANPAMGG_TypeDefinitionIndex = 76715;

	class CINFANPAMGG : public ::System::Object
	{
	public:
		// static const ::System::String* FFPHPHLDAKD; // 0x0
		// static const ::System::String* HPGFFBPHDKG; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINFANPAMGG_CTOR_OFFSET))(this);
		}

		::System::String* MLMGEFIOION()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINFANPAMGG_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*))((::PBYTE)hIl2Cpp + CINFANPAMGG_JBGIFBGMLMF_OFFSET))(this, a1, a2, a3, a4);
		}

	};
