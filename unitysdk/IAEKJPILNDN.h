#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class EKFMIDBJDIA;
class KFELGAIGHAP;
namespace RPG::GameCore { class QteCatchGhostRewindListener; }
namespace RPG::GameCore { class TaskContext; }

#define IAEKJPILNDN_CTOR_OFFSET UNITYSDK_OFFSET(0x178EF400)
#define IAEKJPILNDN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178EFA10)
#define IAEKJPILNDN_MNBCEAPBHCE_OFFSET UNITYSDK_OFFSET(0x178EFE70)
#define IAEKJPILNDN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x178EF6B0)
#define IAEKJPILNDN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x178EF9C0)
#define IAEKJPILNDN_TICK_OFFSET UNITYSDK_OFFSET(0x178F0460)

inline static constexpr unsigned int IAEKJPILNDN_TypeDefinitionIndex = 55482;

	class IAEKJPILNDN : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::QteCatchGhostRewindListener* IGHAHBNLIJA; // 0x18
		::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
		::KFELGAIGHAP* MALOFCFGGEF; // 0x28
		::KFELGAIGHAP* APCGOOFNNEO; // 0x30
		::KFELGAIGHAP* HDPCLBHCDIF; // 0x38
		::KFELGAIGHAP* DMKOLLPGHCF; // 0x40
		::KFELGAIGHAP* KKBPDJDFOEC; // 0x48
		::KFELGAIGHAP* BJHAAFHJOKH; // 0x50
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::QteCatchGhostRewindListener* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::QteCatchGhostRewindListener*))((::PBYTE)hIl2Cpp + IAEKJPILNDN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAEKJPILNDN_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAEKJPILNDN_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAEKJPILNDN_DISPOSE_OFFSET))(this);
		}

		::System::Void MNBCEAPBHCE(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + IAEKJPILNDN_MNBCEAPBHCE_OFFSET))(this, a1);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IAEKJPILNDN_TICK_OFFSET))(this, a1);
		}

	};
