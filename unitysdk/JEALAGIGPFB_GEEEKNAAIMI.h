#pragma once
#include "unitysdk/unitysdk.h"
class JEALAGIGPFB_GEEEKNAAIMI_JJLAMEMOGID;
namespace RPG::Client { class MonoValueEvaluateConfigure_FloatEvaluator; }

#define JEALAGIGPFB_GEEEKNAAIMI_CTOR_OFFSET UNITYSDK_OFFSET(0xC03F6E0)
#define JEALAGIGPFB_GEEEKNAAIMI_GET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xC03FC90)
#define JEALAGIGPFB_GEEEKNAAIMI_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xC03FA90)

inline static constexpr unsigned int JEALAGIGPFB_GEEEKNAAIMI_TypeDefinitionIndex = 59786;

	class JEALAGIGPFB_GEEEKNAAIMI
	{
	public:
		::System::Single AIKAPJELHNK; // 0x38
		::System::Single HBDJCFFDGDD; // 0x3C
		::System::Single KFGBCLJCCCI; // 0x40
		::System::Single MHJBLFKKCIC; // 0x44
		::System::Single NPINECOCALC; // 0x48
		::System::Void _ctor(::JEALAGIGPFB_GEEEKNAAIMI_JJLAMEMOGID* a1, ::RPG::Client::MonoValueEvaluateConfigure_FloatEvaluator* a2)
		{
			return ((::System::Void(*)(::PVOID, ::JEALAGIGPFB_GEEEKNAAIMI_JJLAMEMOGID*, ::RPG::Client::MonoValueEvaluateConfigure_FloatEvaluator*))((::PBYTE)hIl2Cpp + JEALAGIGPFB_GEEEKNAAIMI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void LKIFDCACLOK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEALAGIGPFB_GEEEKNAAIMI_LKIFDCACLOK_OFFSET))(this, a1);
		}

		::System::Single get_CurrentValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JEALAGIGPFB_GEEEKNAAIMI_GET_CURRENTVALUE_OFFSET))(this);
		}

	};
