#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonActionState.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }

#define ECFBPENLJDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA669C0)
#define ECFBPENLJDK_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EA669A0)
#define ECFBPENLJDK_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EA66980)
#define ECFBPENLJDK_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EA669B0)
#define ECFBPENLJDK_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EA66990)

inline static constexpr unsigned int ECFBPENLJDK_TypeDefinitionIndex = 45287;

	class ECFBPENLJDK : public ::System::Object
	{
	public:
		::Entitas::IContext* _Context_k__BackingField; // 0x10
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x18
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonActionState MEPFOEEGBEA; // 0x1C
		::System::UInt32 GDKLMNLNBLE; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFBPENLJDK_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFBPENLJDK_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ECFBPENLJDK_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFBPENLJDK_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + ECFBPENLJDK_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
