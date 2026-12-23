#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class CakeCatchModule; }

#define RPG_CLIENT_CAKECATCHMODULE___C__DISPLAYCLASS61_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB86150)
#define RPG_CLIENT_CAKECATCHMODULE___C__DISPLAYCLASS61_0___TAKEBOXOPENFIXEDBLOCK_B__0_OFFSET UNITYSDK_OFFSET(0xDB88600)

namespace RPG::Client
{
	inline static constexpr unsigned int CakeCatchModule___c__DisplayClass61_0_TypeDefinitionIndex = 65587;

	class CakeCatchModule___c__DisplayClass61_0 : public ::System::Object
	{
	public:
		::RPG::Client::CakeCatchModule* __4__this; // 0x10
		::System::UInt32 blockUID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHMODULE___C__DISPLAYCLASS61_0_CTOR_OFFSET))(this);
		}

		::System::Void __TakeBoxOpenFixedBlock_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHMODULE___C__DISPLAYCLASS61_0___TAKEBOXOPENFIXEDBLOCK_B__0_OFFSET))(this);
		}

	};
}
