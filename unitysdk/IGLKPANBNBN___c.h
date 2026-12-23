#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IGLKPANBNBN;
namespace System { class Object; }

#define IGLKPANBNBN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20847660)
#define IGLKPANBNBN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208476A0)
#define IGLKPANBNBN___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x208476B0)

inline static constexpr unsigned int IGLKPANBNBN___c_TypeDefinitionIndex = 30906;

	class IGLKPANBNBN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x31B10);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGLKPANBNBN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLKPANBNBN___C_CTOR_OFFSET))(this);
		}

		::IGLKPANBNBN* __cctor_b__23_0()
		{
			return ((::IGLKPANBNBN*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLKPANBNBN___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
