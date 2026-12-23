#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillEffectSourceType.h"
#include "unitysdk/RPG/GameCore/DiceyDungeonSkillEffectType.h"
#include "unitysdk/System/Object.h"
class AJCINPHMKLC;
class MHFNOFEKGJJ;
class OKIBCDEFAAM;
namespace System { template <typename T1, typename T2> class Func_2; }

#define OOGABHHPHOA_AFKLPOEPOPK_OFFSET UNITYSDK_OFFSET(0xD081670)
#define OOGABHHPHOA_CTOR_OFFSET UNITYSDK_OFFSET(0xD080D30)
#define OOGABHHPHOA_FKKLCFMNPIJ_OFFSET UNITYSDK_OFFSET(0xD081040)
#define OOGABHHPHOA_HOPJPEAOEKF_OFFSET UNITYSDK_OFFSET(0xD081270)
#define OOGABHHPHOA_OEFBEEFDDHH_OFFSET UNITYSDK_OFFSET(0xD081930)
#define OOGABHHPHOA_PELAECEAGDO_OFFSET UNITYSDK_OFFSET(0xD080D90)

inline static constexpr unsigned int OOGABHHPHOA_TypeDefinitionIndex = 81090;

	class OOGABHHPHOA : public ::System::Object
	{
	public:
		::System::Void _ctor(::AJCINPHMKLC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AJCINPHMKLC*))((::PBYTE)hIl2Cpp + OOGABHHPHOA_CTOR_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* PELAECEAGDO(::OKIBCDEFAAM* a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + OOGABHHPHOA_PELAECEAGDO_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* HOPJPEAOEKF(::MHFNOFEKGJJ* a1, ::System::UInt32 a2, ::RPG::GameCore::DiceyDungeonSkillEffectType a3, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType a4, ::System::UInt32 a5)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::MHFNOFEKGJJ*, ::System::UInt32, ::RPG::GameCore::DiceyDungeonSkillEffectType, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType, ::System::UInt32))((::PBYTE)hIl2Cpp + OOGABHHPHOA_HOPJPEAOEKF_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::OKIBCDEFAAM* AFKLPOEPOPK(::OKIBCDEFAAM* a1, ::System::UInt32 a2)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::OKIBCDEFAAM*, ::System::UInt32))((::PBYTE)hIl2Cpp + OOGABHHPHOA_AFKLPOEPOPK_OFFSET))(this, a1, a2);
		}

		::OKIBCDEFAAM* OEFBEEFDDHH(::OKIBCDEFAAM* a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + OOGABHHPHOA_OEFBEEFDDHH_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* FKKLCFMNPIJ(::OKIBCDEFAAM* a1, ::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>* a2)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + OOGABHHPHOA_FKKLCFMNPIJ_OFFSET))(this, a1, a2);
		}

	};
