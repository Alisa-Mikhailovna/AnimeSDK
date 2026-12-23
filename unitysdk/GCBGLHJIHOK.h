#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IELMGLNMLFN.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace RPG::Client { class TextCompileMetadata; }
namespace System { class String; }

#define GCBGLHJIHOK_CTOR_OFFSET UNITYSDK_OFFSET(0x173DA4D0)
#define GCBGLHJIHOK_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0x173DA280)
#define GCBGLHJIHOK_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x173DA210)

inline static constexpr unsigned int GCBGLHJIHOK_TypeDefinitionIndex = 76707;

	class GCBGLHJIHOK : public ::System::Object
	{
	public:
		// static const ::System::String* HCOFFMKGIIP; // 0x0
		// static const ::System::String* JOPKGKBKBHI; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCBGLHJIHOK_CTOR_OFFSET))(this);
		}

		::System::String* MLMGEFIOION()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCBGLHJIHOK_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*))((::PBYTE)hIl2Cpp + GCBGLHJIHOK_JBGIFBGMLMF_OFFSET))(this, a1, a2, a3, a4);
		}

	};
