#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutinePhase.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineTerminationReason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FMGOELLIPFJ.h"
#include "unitysdk/MCICIPNJICI.h"
class CFJHHJIGLNI;
class NAJJJACIAHJ;

#define BEAIEJEMBNL_AECLHDHJHLB_OFFSET UNITYSDK_OFFSET(0xBEDCF10)
#define BEAIEJEMBNL_BCJBNKDAMGD_OFFSET UNITYSDK_OFFSET(0xBEDCFA0)
#define BEAIEJEMBNL_CMMMCNDFOBE_OFFSET UNITYSDK_OFFSET(0xBEDCE40)
#define BEAIEJEMBNL_CTOR_OFFSET UNITYSDK_OFFSET(0xBEDCAA0)
#define BEAIEJEMBNL_DNOPLMGEEJE_OFFSET UNITYSDK_OFFSET(0xBEDD040)
#define BEAIEJEMBNL_FCJCAIDAKOH_1_OFFSET UNITYSDK_OFFSET(0xBEDCD70)
#define BEAIEJEMBNL_FCJCAIDAKOH_OFFSET UNITYSDK_OFFSET(0xBEDCC20)
#define BEAIEJEMBNL_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xBEDCBB0)
#define BEAIEJEMBNL_MDIIMFKILFD_OFFSET UNITYSDK_OFFSET(0xBEDCCE0)
#define BEAIEJEMBNL_MNBAGHPEFBC_OFFSET UNITYSDK_OFFSET(0xBEDCEB0)
#define BEAIEJEMBNL_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xBEDCB20)

inline static constexpr unsigned int BEAIEJEMBNL_TypeDefinitionIndex = 82757;

	class BEAIEJEMBNL : public ::System::Object
	{
	public:
		::CFJHHJIGLNI* JNGDDKMLMII; // 0x10
		::System::Void _ctor(::CFJHHJIGLNI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CFJHHJIGLNI*))((::PBYTE)hIl2Cpp + BEAIEJEMBNL_CTOR_OFFSET))(this, a1);
		}

		::FMGOELLIPFJ NPAFMEBNFOB(::NAJJJACIAHJ* a1, ::MCICIPNJICI a2)
		{
			return ((::FMGOELLIPFJ(*)(::PVOID, ::NAJJJACIAHJ*, ::MCICIPNJICI))((::PBYTE)hIl2Cpp + BEAIEJEMBNL_NPAFMEBNFOB_OFFSET))(this, a1, a2);
		}

		::System::Boolean KAOLPGACCID(::FMGOELLIPFJ a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::FMGOELLIPFJ, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason))((::PBYTE)hIl2Cpp + BEAIEJEMBNL_KAOLPGACCID_OFFSET))(this, a1, a2);
		}

		::System::Boolean FCJCAIDAKOH(::FMGOELLIPFJ a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FMGOELLIPFJ))((::PBYTE)hIl2Cpp + BEAIEJEMBNL_FCJCAIDAKOH_OFFSET))(this, a1);
		}

		::System::Void MDIIMFKILFD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAIEJEMBNL_MDIIMFKILFD_OFFSET))(this);
		}

		::System::Boolean FCJCAIDAKOH_1(::FMGOELLIPFJ a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::FMGOELLIPFJ, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase))((::PBYTE)hIl2Cpp + BEAIEJEMBNL_FCJCAIDAKOH_1_OFFSET))(this, a1, a2);
		}

		::FMGOELLIPFJ CMMMCNDFOBE()
		{
			return ((::FMGOELLIPFJ(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAIEJEMBNL_CMMMCNDFOBE_OFFSET))(this);
		}

		::System::Void MNBAGHPEFBC(::FMGOELLIPFJ a1)
		{
			return ((::System::Void(*)(::PVOID, ::FMGOELLIPFJ))((::PBYTE)hIl2Cpp + BEAIEJEMBNL_MNBAGHPEFBC_OFFSET))(this, a1);
		}

		::System::Void AECLHDHJHLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAIEJEMBNL_AECLHDHJHLB_OFFSET))(this);
		}

		::System::Void BCJBNKDAMGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAIEJEMBNL_BCJBNKDAMGD_OFFSET))(this);
		}

		::System::Void DNOPLMGEEJE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAIEJEMBNL_DNOPLMGEEJE_OFFSET))(this);
		}

	};
