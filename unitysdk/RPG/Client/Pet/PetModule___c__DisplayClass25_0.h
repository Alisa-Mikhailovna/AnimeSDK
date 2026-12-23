#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CBHJJCBDJHA;
namespace RPG::Client::Pet { class PetModule; }

#define RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEECB430)
#define RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS25_0___ONPETDATACHANGESCNOTIFY_B__0_OFFSET UNITYSDK_OFFSET(0xEECE130)

namespace RPG::Client::Pet
{
	inline static constexpr unsigned int PetModule___c__DisplayClass25_0_TypeDefinitionIndex = 79267;

	class PetModule___c__DisplayClass25_0 : public ::System::Object
	{
	public:
		::RPG::Client::Pet::PetModule* __4__this; // 0x10
		::CBHJJCBDJHA* detail; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS25_0_CTOR_OFFSET))(this);
		}

		::System::Void __OnPetDataChangeScNotify_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS25_0___ONPETDATACHANGESCNOTIFY_B__0_OFFSET))(this);
		}

	};
}
