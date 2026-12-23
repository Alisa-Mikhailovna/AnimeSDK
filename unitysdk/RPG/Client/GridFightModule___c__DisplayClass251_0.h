#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightModule; }
namespace System { class Action; }
namespace System { class String; }

#define RPG_CLIENT_GRIDFIGHTMODULE___C__DISPLAYCLASS251_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE524DF0)
#define RPG_CLIENT_GRIDFIGHTMODULE___C__DISPLAYCLASS251_0___DOWNLOADCDNFILE_B__0_OFFSET UNITYSDK_OFFSET(0xE524E00)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightModule___c__DisplayClass251_0_TypeDefinitionIndex = 67613;

	class GridFightModule___c__DisplayClass251_0 : public ::System::Object
	{
	public:
		::System::String* targetPath; // 0x10
		::RPG::Client::GridFightModule* __4__this; // 0x18
		::System::Action* callback; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTMODULE___C__DISPLAYCLASS251_0_CTOR_OFFSET))(this);
		}

		::System::Void __DownloadCdnFile_b__0(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTMODULE___C__DISPLAYCLASS251_0___DOWNLOADCDNFILE_B__0_OFFSET))(this, a1);
		}

	};
}
