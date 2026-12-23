#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillHitEffectType.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }

#define APGANJFJAGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E876110)
#define APGANJFJAGL_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E8760F0)
#define APGANJFJAGL_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E8760D0)
#define APGANJFJAGL_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E876100)
#define APGANJFJAGL_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E8760E0)

inline static constexpr unsigned int APGANJFJAGL_TypeDefinitionIndex = 45315;

	class APGANJFJAGL : public ::System::Object
	{
	public:
		::Entitas::IContext* _Context_k__BackingField; // 0x10
		::System::Int32 LNJMHAENOAL; // 0x18
		::System::UInt32 JPOKEDBAKLN; // 0x1C
		::System::Int32 FFPKIBDAGGB; // 0x20
		::System::UInt32 FGMKABMEHNF; // 0x24
		::System::UInt32 MHOGHHMNFFO; // 0x28
		::System::Int32 CKDBKFPHNJN; // 0x2C
		::System::Int32 EDBMEMELDJJ; // 0x30
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType DLMINHHKKMK; // 0x34
		::System::Int32 ELGMGKGMCCM; // 0x38
		::System::Int32 GHHJMAHDGFI; // 0x3C
		::System::UInt32 GDKLMNLNBLE; // 0x40
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x44
		::System::Boolean EBPPLDMFKIM; // 0x48
		::System::Byte _padding0[0x3];
		::System::Int32 KAPFPAKBGOK; // 0x4C
		::System::UInt32 KOAFIFAHPNN; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APGANJFJAGL_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APGANJFJAGL_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APGANJFJAGL_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + APGANJFJAGL_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + APGANJFJAGL_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
