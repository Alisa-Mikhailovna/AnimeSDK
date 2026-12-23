#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CEOABLKMPKE;
class DHAFGMHPMHG_MPLJCIFLIBO;
class KPNOBBFKNHA;
class PNFLEMCDMJD;

#define JIAFOPELMJJ___C__DISPLAYCLASS75_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0ED1C0)
#define JIAFOPELMJJ___C__DISPLAYCLASS75_0__ONHPATCHFINISH_B__0_OFFSET UNITYSDK_OFFSET(0xC0F2C40)
#define JIAFOPELMJJ___C__DISPLAYCLASS75_0__ONHPATCHFINISH_B__2_OFFSET UNITYSDK_OFFSET(0xC0F2C60)
#define JIAFOPELMJJ___C__DISPLAYCLASS75_0__ONHPATCHFINISH_B__4_OFFSET UNITYSDK_OFFSET(0xC0F2C80)

inline static constexpr unsigned int JIAFOPELMJJ___c__DisplayClass75_0_TypeDefinitionIndex = 61941;

	class JIAFOPELMJJ___c__DisplayClass75_0 : public ::System::Object
	{
	public:
		::PNFLEMCDMJD* dataBlock; // 0x10
		::KPNOBBFKNHA* dataDesign; // 0x18
		::CEOABLKMPKE* audioPatch; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAFOPELMJJ___C__DISPLAYCLASS75_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _OnHPatchFinish_b__0(::DHAFGMHPMHG_MPLJCIFLIBO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DHAFGMHPMHG_MPLJCIFLIBO*))((::PBYTE)hIl2Cpp + JIAFOPELMJJ___C__DISPLAYCLASS75_0__ONHPATCHFINISH_B__0_OFFSET))(this, a1);
		}

		::System::Boolean _OnHPatchFinish_b__2(::DHAFGMHPMHG_MPLJCIFLIBO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DHAFGMHPMHG_MPLJCIFLIBO*))((::PBYTE)hIl2Cpp + JIAFOPELMJJ___C__DISPLAYCLASS75_0__ONHPATCHFINISH_B__2_OFFSET))(this, a1);
		}

		::System::Boolean _OnHPatchFinish_b__4(::DHAFGMHPMHG_MPLJCIFLIBO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DHAFGMHPMHG_MPLJCIFLIBO*))((::PBYTE)hIl2Cpp + JIAFOPELMJJ___C__DISPLAYCLASS75_0__ONHPATCHFINISH_B__4_OFFSET))(this, a1);
		}

	};
