#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLLJMEIOCEA.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillCategory.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FDEMIEJIALL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA9A6F0)
#define FDEMIEJIALL_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EA9A6D0)
#define FDEMIEJIALL_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EA9A6B0)
#define FDEMIEJIALL_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EA9A6E0)
#define FDEMIEJIALL_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EA9A6C0)

inline static constexpr unsigned int FDEMIEJIALL_TypeDefinitionIndex = 45305;

	class FDEMIEJIALL : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* MLOGCNAHMMM; // 0x10
		::Entitas::IContext* _Context_k__BackingField; // 0x18
		::System::UInt32 OFLMIGOHDDF; // 0x20
		::System::UInt32 BOKJJKFCFME; // 0x24
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory PADFFAGIPFB; // 0x28
		::System::UInt32 MBGFJAMIEJJ; // 0x2C
		::System::Int32 KIKGFIBFJJK; // 0x30
		::System::UInt32 EGLHDAMOEMO; // 0x34
		::System::Int32 NCFPEFGEEEA; // 0x38
		::KLLJMEIOCEA GLGKKMEIEPH; // 0x3C
		::System::UInt32 DCBNNCOLMCA; // 0x40
		::System::UInt32 OHJDGKNBJBA; // 0x44
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDEMIEJIALL_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDEMIEJIALL_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDEMIEJIALL_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDEMIEJIALL_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + FDEMIEJIALL_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
