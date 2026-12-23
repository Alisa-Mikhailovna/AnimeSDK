#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KIMKNDFMMMF;
namespace System { class String; }

#define KIMKNDFMMMF_BBKMHKOHEMC_OFFSET UNITYSDK_OFFSET(0xC3C28A0)
#define KIMKNDFMMMF_CTOR_OFFSET UNITYSDK_OFFSET(0xC3C2BD0)

inline static constexpr unsigned int KIMKNDFMMMF_TypeDefinitionIndex = 63914;

	class KIMKNDFMMMF : public ::System::Object
	{
	public:
		::System::String* AuthKey; // 0x10
		::System::String* Lang; // 0x18
		::System::String* GameBiz; // 0x20
		::System::String* Game; // 0x28
		::System::String* AuthAppID; // 0x30
		::System::Int32 AuthkeyVer; // 0x38
		::System::Int32 SignType; // 0x3C
		static ::KIMKNDFMMMF** StaticGet_OEHHIIEPDIK()
		{
			return (::KIMKNDFMMMF**)UnitySDK::FromName("", "KIMKNDFMMMF")->GetStaticField(0x37890);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIMKNDFMMMF_CTOR_OFFSET))(this);
		}

		static ::KIMKNDFMMMF* BBKMHKOHEMC(::System::String* a1)
		{
			return ((::KIMKNDFMMMF*(*)(::System::String*))((::PBYTE)hIl2Cpp + KIMKNDFMMMF_BBKMHKOHEMC_OFFSET))(a1);
		}

	};
