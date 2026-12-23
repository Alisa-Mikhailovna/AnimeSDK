#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ACNDKIFJLJC;
namespace RPG::Client { class GridFightSpotLightBinding; }

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER___C__DISPLAYCLASS118_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE62BFD0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER___C__DISPLAYCLASS118_0__GETBINDINGSFORCHANGEDIALOG_B__0_OFFSET UNITYSDK_OFFSET(0xE62E3A0)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightSpotLightManager___c__DisplayClass118_0_TypeDefinitionIndex = 68157;

	class GridFightSpotLightManager___c__DisplayClass118_0 : public ::System::Object
	{
	public:
		::ACNDKIFJLJC* moonEntry; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER___C__DISPLAYCLASS118_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _GetBindingsForChangeDialog_b__0(::RPG::Client::GridFightSpotLightBinding* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::GridFightSpotLightBinding*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER___C__DISPLAYCLASS118_0__GETBINDINGSFORCHANGEDIALOG_B__0_OFFSET))(this, a1);
		}

	};
}
