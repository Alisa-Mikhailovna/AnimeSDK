#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBOAHKAAECG.h"
#include "unitysdk/NCFCENAJMKJ_WorldThreeSpeState.h"
#include "unitysdk/RPG/MVector3.h"
class KGMBGMIGHOE;
namespace System { class Object; }

#define NCFCENAJMKJ_ALGBFIAIMDJ_OFFSET UNITYSDK_OFFSET(0xCB7BCA0)
#define NCFCENAJMKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCB7B6F0)
#define NCFCENAJMKJ_FKEBMDNHDFK_OFFSET UNITYSDK_OFFSET(0xCB7C0E0)
#define NCFCENAJMKJ_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xCB7B700)
#define NCFCENAJMKJ_JHOFCONKMDJ_OFFSET UNITYSDK_OFFSET(0xCB7BF00)
#define NCFCENAJMKJ_JICODPDLIGK_OFFSET UNITYSDK_OFFSET(0xCB7BAA0)
#define NCFCENAJMKJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCB7B9E0)
#define NCFCENAJMKJ_JOHJHMAFNLA_OFFSET UNITYSDK_OFFSET(0xCB7B810)
#define NCFCENAJMKJ___ADDENDCELLEFFECT_B__5_0_OFFSET UNITYSDK_OFFSET(0xCB7C1D0)

inline static constexpr unsigned int NCFCENAJMKJ_TypeDefinitionIndex = 79376;

	class NCFCENAJMKJ : public ::CBOAHKAAECG
	{
	public:
		::System::Single PGGLECDKOLM; // 0x28
		::RPG::MVector3 NAMGGEJCDMP; // 0x2C
		::NCFCENAJMKJ_WorldThreeSpeState NJJCEADBFOH; // 0x38
		::System::Single LLNIGIGFCEA; // 0x3C
		::RPG::MVector3 PDJBFBPEHFE; // 0x40
		// static const ::System::String* LINFKKKAADL; // 0x0
		// static const ::System::String* LDEABAFJJLD; // 0x0
		// static const ::System::String* DJKPLBFDOCD; // 0x0
		// static const ::System::String* GHFCJGHAFIM; // 0x0
		// static const ::System::String* JPCINMNJDJK; // 0x0
		::System::Void _ctor(::KGMBGMIGHOE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KGMBGMIGHOE*))((::PBYTE)hIl2Cpp + NCFCENAJMKJ_CTOR_OFFSET))(this, a1);
		}

		::System::Void HKKFFCBJOKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCFCENAJMKJ_HKKFFCBJOKM_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NCFCENAJMKJ_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void JICODPDLIGK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCFCENAJMKJ_JICODPDLIGK_OFFSET))(this);
		}

		::System::Void FKEBMDNHDFK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NCFCENAJMKJ_FKEBMDNHDFK_OFFSET))(this, a1);
		}

		::System::Void JHOFCONKMDJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCFCENAJMKJ_JHOFCONKMDJ_OFFSET))(this);
		}

		::System::Void JOHJHMAFNLA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCFCENAJMKJ_JOHJHMAFNLA_OFFSET))(this);
		}

		::System::Void ALGBFIAIMDJ(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NCFCENAJMKJ_ALGBFIAIMDJ_OFFSET))(this, a1);
		}

		::System::Void __AddEndCellEffect_b__5_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCFCENAJMKJ___ADDENDCELLEFFECT_B__5_0_OFFSET))(this);
		}

	};
