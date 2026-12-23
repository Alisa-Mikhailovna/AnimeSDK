#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HBCOFDDCGOL;
namespace System { class Object; }

#define HBCOFDDCGOL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206F5280)
#define HBCOFDDCGOL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206F52C0)
#define HBCOFDDCGOL___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x206F52D0)

inline static constexpr unsigned int HBCOFDDCGOL___c_TypeDefinitionIndex = 35243;

	class HBCOFDDCGOL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xC6C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBCOFDDCGOL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCOFDDCGOL___C_CTOR_OFFSET))(this);
		}

		::HBCOFDDCGOL* __cctor_b__28_0()
		{
			return ((::HBCOFDDCGOL*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCOFDDCGOL___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
