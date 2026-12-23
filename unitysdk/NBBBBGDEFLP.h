#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class GDEKGOOCHHP;
class KFELGAIGHAP;
class NBBBBGDEFLP_AMEJAIOHJHP;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class SetComponentAssetLoadStateWithAnimState; }
namespace RPG::GameCore { class TaskContext; }

#define NBBBBGDEFLP_CTOR_OFFSET UNITYSDK_OFFSET(0xCB22960)
#define NBBBBGDEFLP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB22AA0)
#define NBBBBGDEFLP_GCODBPBKONJ_OFFSET UNITYSDK_OFFSET(0xCB23420)
#define NBBBBGDEFLP_LHOOAPLGJFO_OFFSET UNITYSDK_OFFSET(0xCB231E0)
#define NBBBBGDEFLP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB22D60)
#define NBBBBGDEFLP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCB22C80)
#define NBBBBGDEFLP_TICK_OFFSET UNITYSDK_OFFSET(0xCB23E60)

inline static constexpr unsigned int NBBBBGDEFLP_TypeDefinitionIndex = 57690;

	class NBBBBGDEFLP : public ::GELIALJDFBL
	{
	public:
		::KFELGAIGHAP* BBLAHCCDCDH; // 0x18
		::KFELGAIGHAP* JPIPPJOPJIL; // 0x20
		::RPG::GameCore::SetComponentAssetLoadStateWithAnimState* OFKGLJOAMLD; // 0x28
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
		::GDEKGOOCHHP* AHFMFKILHLP; // 0x38
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetComponentAssetLoadStateWithAnimState* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetComponentAssetLoadStateWithAnimState*))((::PBYTE)hIl2Cpp + NBBBBGDEFLP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBBBGDEFLP_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBBBGDEFLP_ONTASKRESET_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBBBBGDEFLP_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NBBBBGDEFLP_TICK_OFFSET))(this, a1);
		}

		::NBBBBGDEFLP_AMEJAIOHJHP* LHOOAPLGJFO(::RPG::GameCore::GameEntity* a1)
		{
			return ((::NBBBBGDEFLP_AMEJAIOHJHP*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + NBBBBGDEFLP_LHOOAPLGJFO_OFFSET))(this, a1);
		}

		::System::Void GCODBPBKONJ(::NBBBBGDEFLP_AMEJAIOHJHP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NBBBBGDEFLP_AMEJAIOHJHP*))((::PBYTE)hIl2Cpp + NBBBBGDEFLP_GCODBPBKONJ_OFFSET))(this, a1);
		}

	};
