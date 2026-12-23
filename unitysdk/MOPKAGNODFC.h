#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
#include "unitysdk/System/Guid.h"
class GELIALJDFBL;
namespace RPG::Client { class PerformanceManager; }
namespace RPG::GameCore { class LevelPerformanceInitialize; }
namespace RPG::GameCore { class TaskContext; }

#define MOPKAGNODFC_CTOR_OFFSET UNITYSDK_OFFSET(0xCA93650)
#define MOPKAGNODFC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA93670)
#define MOPKAGNODFC_IJMONDLGAIP_OFFSET UNITYSDK_OFFSET(0xCA939C0)
#define MOPKAGNODFC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA93720)
#define MOPKAGNODFC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCA938F0)
#define MOPKAGNODFC_SETNEXTTASK_OFFSET UNITYSDK_OFFSET(0xCA936D0)
#define MOPKAGNODFC_TICK_OFFSET UNITYSDK_OFFSET(0xCA93960)

inline static constexpr unsigned int MOPKAGNODFC_TypeDefinitionIndex = 60572;

	class MOPKAGNODFC : public ::GELIALJDFBL
	{
	public:
		::GELIALJDFBL* CJHJNLGOJLA; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::RPG::Client::PerformanceManager* CFHLPMAFJLH; // 0x28
		::RPG::GameCore::LevelPerformanceInitialize* OFKGLJOAMLD; // 0x30
		::System::Guid HAMICAAHNAM; // 0x38
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::LevelPerformanceInitialize* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LevelPerformanceInitialize*))((::PBYTE)hIl2Cpp + MOPKAGNODFC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOPKAGNODFC_DISPOSE_OFFSET))(this);
		}

		::GELIALJDFBL* SetNextTask(::GELIALJDFBL* a1)
		{
			return ((::GELIALJDFBL*(*)(::PVOID, ::GELIALJDFBL*))((::PBYTE)hIl2Cpp + MOPKAGNODFC_SETNEXTTASK_OFFSET))(this, a1);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOPKAGNODFC_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOPKAGNODFC_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOPKAGNODFC_TICK_OFFSET))(this, a1);
		}

		::System::Void IJMONDLGAIP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOPKAGNODFC_IJMONDLGAIP_OFFSET))(this, a1);
		}

	};
