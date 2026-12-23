#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonHitImpactKind.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class APEFJBLPKAE;
class BKNNHOKJCIA;
class BLGDOBIDGOG;
class HMCPDGCDAPJ;

#define NEGMJODNNDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCBDA0A0)
#define NEGMJODNNDJ_DAIKAFAJNEI_OFFSET UNITYSDK_OFFSET(0xCBDA250)
#define NEGMJODNNDJ_GET_COMPOSITION_OFFSET UNITYSDK_OFFSET(0xCBDA310)
#define NEGMJODNNDJ_HMPADHPGAGF_OFFSET UNITYSDK_OFFSET(0xCBDA190)
#define NEGMJODNNDJ_IBPGIJIBHFJ_OFFSET UNITYSDK_OFFSET(0xCBDA2D0)

inline static constexpr unsigned int NEGMJODNNDJ_TypeDefinitionIndex = 86188;

	class NEGMJODNNDJ : public ::System::Object
	{
	public:
		::BKNNHOKJCIA* _Composition_k__BackingField; // 0x10
		::BLGDOBIDGOG* GFDBOBENIBP; // 0x18
		::APEFJBLPKAE* IMHBOHHJFKG; // 0x20
		::System::Void _ctor(::BLGDOBIDGOG* a1, ::APEFJBLPKAE* a2, ::BKNNHOKJCIA* a3)
		{
			return ((::System::Void(*)(::PVOID, ::BLGDOBIDGOG*, ::APEFJBLPKAE*, ::BKNNHOKJCIA*))((::PBYTE)hIl2Cpp + NEGMJODNNDJ_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask HMPADHPGAGF(::HMCPDGCDAPJ* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::HMCPDGCDAPJ*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NEGMJODNNDJ_HMPADHPGAGF_OFFSET))(this, a1, a2);
		}

		::System::Void DAIKAFAJNEI(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind, ::System::Boolean))((::PBYTE)hIl2Cpp + NEGMJODNNDJ_DAIKAFAJNEI_OFFSET))(this, a1, a2, a3);
		}

		::BLGDOBIDGOG* IBPGIJIBHFJ()
		{
			return ((::BLGDOBIDGOG*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGMJODNNDJ_IBPGIJIBHFJ_OFFSET))(this);
		}

		::BKNNHOKJCIA* get_Composition()
		{
			return ((::BKNNHOKJCIA*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGMJODNNDJ_GET_COMPOSITION_OFFSET))(this);
		}

	};
