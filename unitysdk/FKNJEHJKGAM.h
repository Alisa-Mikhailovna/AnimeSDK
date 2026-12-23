#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class EKFMIDBJDIA;
class GELIALJDFBL;
namespace RPG::GameCore { class AdvNpcCommanded; }
namespace RPG::GameCore { class TaskContext; }

#define FKNJEHJKGAM_AKBIKOKKBFI_OFFSET UNITYSDK_OFFSET(0x1726D9D0)
#define FKNJEHJKGAM_BNLPMEMODPH_OFFSET UNITYSDK_OFFSET(0x1726DC30)
#define FKNJEHJKGAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1726D860)
#define FKNJEHJKGAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1726D8F0)
#define FKNJEHJKGAM_HFEDENJBDLC_OFFSET UNITYSDK_OFFSET(0x1726DD90)
#define FKNJEHJKGAM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1726DBE0)
#define FKNJEHJKGAM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1726DD40)
#define FKNJEHJKGAM_TICK_OFFSET UNITYSDK_OFFSET(0x1726DAE0)

inline static constexpr unsigned int FKNJEHJKGAM_TypeDefinitionIndex = 54621;

	class FKNJEHJKGAM : public ::GELIALJDFBL
	{
	public:
		::GELIALJDFBL* GGMDAFJCJIP; // 0x18
		::RPG::GameCore::AdvNpcCommanded* IGHAHBNLIJA; // 0x20
		::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
		::System::Boolean BJIMNGNKDGD; // 0x30
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNpcCommanded* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcCommanded*))((::PBYTE)hIl2Cpp + FKNJEHJKGAM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNJEHJKGAM_DISPOSE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FKNJEHJKGAM_TICK_OFFSET))(this, a1);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNJEHJKGAM_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNJEHJKGAM_ONTASKRESET_OFFSET))(this);
		}

		::System::Void BNLPMEMODPH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNJEHJKGAM_BNLPMEMODPH_OFFSET))(this);
		}

		::System::Void AKBIKOKKBFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNJEHJKGAM_AKBIKOKKBFI_OFFSET))(this);
		}

		::System::Void HFEDENJBDLC(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + FKNJEHJKGAM_HFEDENJBDLC_OFFSET))(this, a1);
		}

	};
