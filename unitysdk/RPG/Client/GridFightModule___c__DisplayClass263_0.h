#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GridFightRoleConfigRow; }

#define RPG_CLIENT_GRIDFIGHTMODULE___C__DISPLAYCLASS263_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE5190A0)
#define RPG_CLIENT_GRIDFIGHTMODULE___C__DISPLAYCLASS263_0__GETROLECONFIGBYROLEID_B__0_OFFSET UNITYSDK_OFFSET(0xE525010)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightModule___c__DisplayClass263_0_TypeDefinitionIndex = 67615;

	class GridFightModule___c__DisplayClass263_0 : public ::System::Object
	{
	public:
		::System::UInt32 roleID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTMODULE___C__DISPLAYCLASS263_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _GetRoleConfigByRoleID_b__0(::RPG::GameCore::GridFightRoleConfigRow* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::GridFightRoleConfigRow*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTMODULE___C__DISPLAYCLASS263_0__GETROLECONFIGBYROLEID_B__0_OFFSET))(this, a1);
		}

	};
}
