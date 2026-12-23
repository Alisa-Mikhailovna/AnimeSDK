#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IELMGLNMLFN.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace RPG::Client { class TextCompileMetadata; }
namespace System { class String; }

#define NMCFEKNEOFO_CTOR_OFFSET UNITYSDK_OFFSET(0xCD1DA70)
#define NMCFEKNEOFO_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xCD1D780)
#define NMCFEKNEOFO_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xCD1D730)

inline static constexpr unsigned int NMCFEKNEOFO_TypeDefinitionIndex = 76713;

	class NMCFEKNEOFO : public ::System::Object
	{
	public:
		// static const ::System::String* BGFCEOMDJMG; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMCFEKNEOFO_CTOR_OFFSET))(this);
		}

		::System::String* MLMGEFIOION()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMCFEKNEOFO_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*))((::PBYTE)hIl2Cpp + NMCFEKNEOFO_JBGIFBGMLMF_OFFSET))(this, a1, a2, a3, a4);
		}

	};
