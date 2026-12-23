#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CEOABLKMPKE;
class DHAFGMHPMHG_MPLJCIFLIBO;

#define JIAFOPELMJJ___C__DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0D8E00)
#define JIAFOPELMJJ___C__DISPLAYCLASS12_0__ONAUDIOHPATCHFINISH_B__0_OFFSET UNITYSDK_OFFSET(0xC0EDF60)

inline static constexpr unsigned int JIAFOPELMJJ___c__DisplayClass12_0_TypeDefinitionIndex = 61916;

	class JIAFOPELMJJ___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::CEOABLKMPKE* audioPatch; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAFOPELMJJ___C__DISPLAYCLASS12_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _OnAudioHPatchFinish_b__0(::DHAFGMHPMHG_MPLJCIFLIBO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DHAFGMHPMHG_MPLJCIFLIBO*))((::PBYTE)hIl2Cpp + JIAFOPELMJJ___C__DISPLAYCLASS12_0__ONAUDIOHPATCHFINISH_B__0_OFFSET))(this, a1);
		}

	};
