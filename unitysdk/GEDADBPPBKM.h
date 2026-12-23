#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingEntityKind.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }

#define GEDADBPPBKM_CTOR_OFFSET UNITYSDK_OFFSET(0x174511A0)
#define GEDADBPPBKM_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x17451180)
#define GEDADBPPBKM_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x17451160)
#define GEDADBPPBKM_GET_KIND_OFFSET UNITYSDK_OFFSET(0x17451170)
#define GEDADBPPBKM_NMLNFGDJFNO_OFFSET UNITYSDK_OFFSET(0x17451260)
#define GEDADBPPBKM_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x17451190)

inline static constexpr unsigned int GEDADBPPBKM_TypeDefinitionIndex = 82575;

	class GEDADBPPBKM : public ::System::Object
	{
	public:
		::RPG::GameCore::BangbooVsChenlingEntityConfig* _Config_k__BackingField; // 0x10
		::AOPFJGOELGI* _Entity_k__BackingField; // 0x18
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind _Kind_k__BackingField; // 0x20
		::System::Void _ctor(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a3)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + GEDADBPPBKM_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::AOPFJGOELGI* get_Entity()
		{
			return ((::AOPFJGOELGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEDADBPPBKM_GET_ENTITY_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind get_Kind()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind(*)(::PVOID))((::PBYTE)hIl2Cpp + GEDADBPPBKM_GET_KIND_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingEntityConfig* get_Config()
		{
			return ((::RPG::GameCore::BangbooVsChenlingEntityConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEDADBPPBKM_GET_CONFIG_OFFSET))(this);
		}

		::System::Void set_Config(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + GEDADBPPBKM_SET_CONFIG_OFFSET))(this, a1);
		}

		::System::Void NMLNFGDJFNO(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + GEDADBPPBKM_NMLNFGDJFNO_OFFSET))(this, a1);
		}

	};
