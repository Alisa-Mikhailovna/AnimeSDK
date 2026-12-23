#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace System { class Action; }
namespace System { class String; }

#define GKCNCLIOFDA_CNDLELIKBOD_CTOR_OFFSET UNITYSDK_OFFSET(0x1752A620)
#define GKCNCLIOFDA_CNDLELIKBOD_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x1752A640)
#define GKCNCLIOFDA_CNDLELIKBOD_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1752A660)
#define GKCNCLIOFDA_CNDLELIKBOD_GET_RUNID_OFFSET UNITYSDK_OFFSET(0x1752A670)
#define GKCNCLIOFDA_CNDLELIKBOD_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0x1752A650)
#define GKCNCLIOFDA_CNDLELIKBOD_MNBAGHPEFBC_OFFSET UNITYSDK_OFFSET(0x1752A680)

inline static constexpr unsigned int GKCNCLIOFDA_CNDLELIKBOD_TypeDefinitionIndex = 55831;

	class GKCNCLIOFDA_CNDLELIKBOD : public ::System::Object
	{
	public:
		::System::Action* AECONAAPKJE; // 0x10
		::RPG::GameCore::GameEntity* _Entity_k__BackingField; // 0x18
		::System::String* _UniqueName_k__BackingField; // 0x20
		::System::UInt32 _RunId_k__BackingField; // 0x28
		::System::Int32 _Priority_k__BackingField; // 0x2C
		::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::Int32 a3, ::System::UInt32 a4, ::System::Action* a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::Int32, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_CNDLELIKBOD_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::RPG::GameCore::GameEntity* get_Entity()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_CNDLELIKBOD_GET_ENTITY_OFFSET))(this);
		}

		::System::String* get_UniqueName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_CNDLELIKBOD_GET_UNIQUENAME_OFFSET))(this);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_CNDLELIKBOD_GET_PRIORITY_OFFSET))(this);
		}

		::System::UInt32 get_RunId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_CNDLELIKBOD_GET_RUNID_OFFSET))(this);
		}

		::System::Void MNBAGHPEFBC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_CNDLELIKBOD_MNBAGHPEFBC_OFFSET))(this);
		}

	};
