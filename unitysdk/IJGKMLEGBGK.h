#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IELMGLNMLFN.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace RPG::Client { class TextCompileMetadata; }
namespace System { class String; }

#define IJGKMLEGBGK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE04920)
#define IJGKMLEGBGK_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xBE04690)
#define IJGKMLEGBGK_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xBE04620)
#define IJGKMLEGBGK_NELBJOFNEOP_OFFSET UNITYSDK_OFFSET(0xBE047B0)

inline static constexpr unsigned int IJGKMLEGBGK_TypeDefinitionIndex = 76714;

	class IJGKMLEGBGK : public ::System::Object
	{
	public:
		// static const ::System::String* KCGKCNCEGBO; // 0x0
		// static const ::System::String* PHKENGHPNKE; // 0x0
		// static const ::System::String* PNGBGLEJIJA; // 0x0
		// static const ::System::String* BLNPJNHCFBO; // 0x0
		// static const ::System::String* NPCIMBJHPNE; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKMLEGBGK_CTOR_OFFSET))(this);
		}

		::System::String* MLMGEFIOION()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKMLEGBGK_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*))((::PBYTE)hIl2Cpp + IJGKMLEGBGK_JBGIFBGMLMF_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::String* NELBJOFNEOP(::System::String* a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IJGKMLEGBGK_NELBJOFNEOP_OFFSET))(this, a1);
		}

	};
