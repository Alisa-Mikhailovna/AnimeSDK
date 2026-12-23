#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class CableProcedural; }
namespace RPG::GameCore { class GameEntity; }

#define GCDKKPDHNEI_BOEOPJIMEFH_CTOR_OFFSET UNITYSDK_OFFSET(0x173E5620)
#define GCDKKPDHNEI_BOEOPJIMEFH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x173E55B0)
#define GCDKKPDHNEI_BOEOPJIMEFH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x173E5830)

inline static constexpr unsigned int GCDKKPDHNEI_BOEOPJIMEFH_TypeDefinitionIndex = 62938;

	class GCDKKPDHNEI_BOEOPJIMEFH : public ::System::Object
	{
	public:
		::RPG::Client::CableProcedural* KAEAHJNDFLM; // 0x10
		::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDKKPDHNEI_BOEOPJIMEFH_CTOR_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDKKPDHNEI_BOEOPJIMEFH_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDKKPDHNEI_BOEOPJIMEFH_HADOHLNHHGB_OFFSET))(this);
		}

	};
