#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJPBCNIIEOB.h"
#include "unitysdk/IGKFNIEJGLM.h"
class CAOEEDDAPIK_EKKMCPGLFAL;
class OIHLKADLOGH;
namespace RPG::GameCore { class BattleEventDataComponent; }
namespace RPG::GameCore { class BattleGridFightTeamTraitData; }
namespace RPG::GameCore { class GameEntity; }
namespace UnityEngine { class Transform; }

#define CPIIIDINLJF_AKNEFFLEMPC_OFFSET UNITYSDK_OFFSET(0xF305DB0)
#define CPIIIDINLJF_CTOR_OFFSET UNITYSDK_OFFSET(0xF305E10)
#define CPIIIDINLJF_FIFIKEANLHL_OFFSET UNITYSDK_OFFSET(0xF305AA0)
#define CPIIIDINLJF_JFPBKPJMLHG_OFFSET UNITYSDK_OFFSET(0xF305D10)
#define CPIIIDINLJF_LODBIKAMBPK_OFFSET UNITYSDK_OFFSET(0xF305C00)
#define CPIIIDINLJF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xF305B10)
#define CPIIIDINLJF_OBMEAIAIEJL_OFFSET UNITYSDK_OFFSET(0xF305CB0)
#define CPIIIDINLJF__ONBIND_OFFSET UNITYSDK_OFFSET(0xF305810)
#define CPIIIDINLJF__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xF3059B0)
#define CPIIIDINLJF__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xF305A10)

inline static constexpr unsigned int CPIIIDINLJF_TypeDefinitionIndex = 75524;

	class CPIIIDINLJF : public ::GJPBCNIIEOB
	{
	public:
		::IGKFNIEJGLM PMECLILMEDH; // 0x170
		::OIHLKADLOGH* MFKMHAOPMHL; // 0x178
		::UnityEngine::Transform* BHIDDJJBOMD; // 0x180
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIIIDINLJF_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIIIDINLJF__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + CPIIIDINLJF__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIIIDINLJF__SETUPVIEW_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + CPIIIDINLJF_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void FIFIKEANLHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIIIDINLJF_FIFIKEANLHL_OFFSET))(this);
		}

		::CAOEEDDAPIK_EKKMCPGLFAL* OBMEAIAIEJL()
		{
			return ((::CAOEEDDAPIK_EKKMCPGLFAL*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIIIDINLJF_OBMEAIAIEJL_OFFSET))(this);
		}

		::RPG::GameCore::GameEntity* JFPBKPJMLHG()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIIIDINLJF_JFPBKPJMLHG_OFFSET))(this);
		}

		::RPG::GameCore::BattleEventDataComponent* AKNEFFLEMPC()
		{
			return ((::RPG::GameCore::BattleEventDataComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIIIDINLJF_AKNEFFLEMPC_OFFSET))(this);
		}

		::RPG::GameCore::BattleGridFightTeamTraitData* LODBIKAMBPK()
		{
			return ((::RPG::GameCore::BattleGridFightTeamTraitData*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIIIDINLJF_LODBIKAMBPK_OFFSET))(this);
		}

	};
