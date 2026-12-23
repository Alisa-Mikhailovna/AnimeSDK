#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LGKGKENHNCL;
namespace System { class Object; }

#define LGKGKENHNCL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B54030)
#define LGKGKENHNCL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B54060)
#define LGKGKENHNCL___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20B54070)

inline static constexpr unsigned int LGKGKENHNCL___c_TypeDefinitionIndex = 32648;

	class LGKGKENHNCL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1BF40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGKGKENHNCL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGKGKENHNCL___C_CTOR_OFFSET))(this);
		}

		::LGKGKENHNCL* __cctor_b__33_0()
		{
			return ((::LGKGKENHNCL*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGKGKENHNCL___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
