#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IELMGLNMLFN.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace RPG::Client { class TextCompileMetadata; }
namespace System { class String; }

#define FALCGCEHJPB_CTOR_OFFSET UNITYSDK_OFFSET(0x17072070)
#define FALCGCEHJPB_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0x17071DA0)
#define FALCGCEHJPB_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x17071D30)

inline static constexpr unsigned int FALCGCEHJPB_TypeDefinitionIndex = 76711;

	class FALCGCEHJPB : public ::System::Object
	{
	public:
		// static const ::System::String* PLHDCPNGMKN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FALCGCEHJPB_CTOR_OFFSET))(this);
		}

		::System::String* MLMGEFIOION()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FALCGCEHJPB_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*))((::PBYTE)hIl2Cpp + FALCGCEHJPB_JBGIFBGMLMF_OFFSET))(this, a1, a2, a3, a4);
		}

	};
