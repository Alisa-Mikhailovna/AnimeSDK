#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCastState.h"
#include "unitysdk/RPG/GameCore/DiceyDungeonSkillEffectType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }

#define LOIMOAAGDGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E91B3A0)
#define LOIMOAAGDGI_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E91B380)
#define LOIMOAAGDGI_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E91B360)
#define LOIMOAAGDGI_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E91B390)
#define LOIMOAAGDGI_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E91B370)

inline static constexpr unsigned int LOIMOAAGDGI_TypeDefinitionIndex = 45295;

	class LOIMOAAGDGI : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::FixPoint>* ACPLEBEGIAP; // 0x10
		::Entitas::IContext* _Context_k__BackingField; // 0x18
		::System::Boolean CJPKIFAKEBF; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 LNOGOLLCKMJ; // 0x24
		::RPG::GameCore::DiceyDungeonSkillEffectType BHAEGFDLCNO; // 0x28
		::System::UInt32 EGLHDAMOEMO; // 0x2C
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x30
		::System::Int32 CKDBKFPHNJN; // 0x34
		::System::UInt32 LIJDHALKIAL; // 0x38
		::System::Int32 EDBMEMELDJJ; // 0x3C
		::System::Int32 AKLDLFDNAMO; // 0x40
		::System::Int32 DFELGCMONMN; // 0x44
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastState MEPFOEEGBEA; // 0x48
		::System::Int32 ICDCPJHHPMB; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIMOAAGDGI_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIMOAAGDGI_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOIMOAAGDGI_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIMOAAGDGI_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + LOIMOAAGDGI_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
