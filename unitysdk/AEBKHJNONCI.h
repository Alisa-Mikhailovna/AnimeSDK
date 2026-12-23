#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IELMGLNMLFN.h"
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace RPG::Client { class TextCompileMetadata; }
namespace System { class String; }
namespace System::Text::RegularExpressions { class Regex; }

#define AEBKHJNONCI_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA7E1B0)
#define AEBKHJNONCI_CTOR_OFFSET UNITYSDK_OFFSET(0xDA7E1A0)
#define AEBKHJNONCI_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xDA7DB40)
#define AEBKHJNONCI_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xDA7DAD0)

inline static constexpr unsigned int AEBKHJNONCI_TypeDefinitionIndex = 76710;

	class AEBKHJNONCI : public ::System::Object
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet_LDJAFDPCODG()
		{
			return (::System::Text::RegularExpressions::Regex**)UnitySDK::FromName("", "AEBKHJNONCI")->GetStaticField(0x22120);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBKHJNONCI_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBKHJNONCI_CCTOR_OFFSET))();
		}

		::System::String* MLMGEFIOION()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBKHJNONCI_MLMGEFIOION_OFFSET))(this);
		}

		::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*))((::PBYTE)hIl2Cpp + AEBKHJNONCI_JBGIFBGMLMF_OFFSET))(this, a1, a2, a3, a4);
		}

	};
