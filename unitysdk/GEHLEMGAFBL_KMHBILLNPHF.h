#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class GEHLEMGAFBL_KMHBILLNPHF;
namespace RPG::GameCore { class TextJoinConditionalItemRow; }
namespace System { class String; }

#define GEHLEMGAFBL_KMHBILLNPHF_AGIBOFIBMNA_OFFSET UNITYSDK_OFFSET(0x1745F370)
#define GEHLEMGAFBL_KMHBILLNPHF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1745EFA0)
#define GEHLEMGAFBL_KMHBILLNPHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1745F3F0)
#define GEHLEMGAFBL_KMHBILLNPHF_MNBBCAMDGDI_OFFSET UNITYSDK_OFFSET(0x1745F2E0)

inline static constexpr unsigned int GEHLEMGAFBL_KMHBILLNPHF_TypeDefinitionIndex = 77776;

	class GEHLEMGAFBL_KMHBILLNPHF : public ::System::Object
	{
	public:
		::RPG::Client::TextID GEPFFDDHPAI; // 0x10
		::System::UInt32 IPONDHMHDBI; // 0x20
		::System::Void _ctor(::RPG::GameCore::TextJoinConditionalItemRow* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TextJoinConditionalItemRow*))((::PBYTE)hIl2Cpp + GEHLEMGAFBL_KMHBILLNPHF_CTOR_OFFSET))(this, a1);
		}

		static ::GEHLEMGAFBL_KMHBILLNPHF* BPLPBPMEODA(::System::UInt32 a1)
		{
			return ((::GEHLEMGAFBL_KMHBILLNPHF*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GEHLEMGAFBL_KMHBILLNPHF_BPLPBPMEODA_OFFSET))(a1);
		}

		::System::String* AGIBOFIBMNA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLEMGAFBL_KMHBILLNPHF_AGIBOFIBMNA_OFFSET))(this);
		}

		::System::Boolean MNBBCAMDGDI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEHLEMGAFBL_KMHBILLNPHF_MNBBCAMDGDI_OFFSET))(this);
		}

	};
