#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HPILDGEHMCF;
namespace RPG::Client::Pet { class PetModule; }

#define RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEECDAB0)
#define RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS36_0___ONSWITCHBLINDBOXPETCHROMASCRSP_B__0_OFFSET UNITYSDK_OFFSET(0xEECE6B0)

namespace RPG::Client::Pet
{
	inline static constexpr unsigned int PetModule___c__DisplayClass36_0_TypeDefinitionIndex = 79273;

	class PetModule___c__DisplayClass36_0 : public ::System::Object
	{
	public:
		::HPILDGEHMCF* rsp; // 0x10
		::RPG::Client::Pet::PetModule* __4__this; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS36_0_CTOR_OFFSET))(this);
		}

		::System::Void __OnSwitchBlindBoxPetChromaScRsp_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS36_0___ONSWITCHBLINDBOXPETCHROMASCRSP_B__0_OFFSET))(this);
		}

	};
}
