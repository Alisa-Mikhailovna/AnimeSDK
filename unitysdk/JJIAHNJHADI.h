#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillEffectSourceType.h"
#include "unitysdk/RPG/GameCore/DiceyDungeonSkillEffectType.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }

#define JJIAHNJHADI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBE81A0)
#define JJIAHNJHADI_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EBE8180)
#define JJIAHNJHADI_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EBE8160)
#define JJIAHNJHADI_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EBE8190)
#define JJIAHNJHADI_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EBE8170)

inline static constexpr unsigned int JJIAHNJHADI_TypeDefinitionIndex = 45309;

	class JJIAHNJHADI : public ::System::Object
	{
	public:
		::Entitas::IContext* _Context_k__BackingField; // 0x10
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x18
		::System::UInt32 EGLHDAMOEMO; // 0x1C
		::System::UInt32 FMIHHFOOPCO; // 0x20
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType NFMKOFNEKLA; // 0x24
		::RPG::GameCore::DiceyDungeonSkillEffectType BHAEGFDLCNO; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIAHNJHADI_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIAHNJHADI_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJIAHNJHADI_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIAHNJHADI_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + JJIAHNJHADI_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
