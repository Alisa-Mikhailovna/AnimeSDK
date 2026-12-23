#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class MMJCKJJFFML;
namespace RPG::GameCore { class TaskContext; }

#define LAFNBPOMCKP_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A7E70)
#define LAFNBPOMCKP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5A8050)
#define LAFNBPOMCKP_KPGOFEEAMKP_OFFSET UNITYSDK_OFFSET(0xC5A7ED0)
#define LAFNBPOMCKP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC5A7E80)
#define LAFNBPOMCKP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC5A7FA0)
#define LAFNBPOMCKP_TICK_OFFSET UNITYSDK_OFFSET(0xC5A7FF0)

inline static constexpr unsigned int LAFNBPOMCKP_TypeDefinitionIndex = 54769;

	class LAFNBPOMCKP : public ::GELIALJDFBL
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MMJCKJJFFML* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::MMJCKJJFFML*))((::PBYTE)hIl2Cpp + LAFNBPOMCKP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFNBPOMCKP_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFNBPOMCKP_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LAFNBPOMCKP_TICK_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFNBPOMCKP_DISPOSE_OFFSET))(this);
		}

		::System::Void KPGOFEEAMKP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFNBPOMCKP_KPGOFEEAMKP_OFFSET))(this);
		}

	};
