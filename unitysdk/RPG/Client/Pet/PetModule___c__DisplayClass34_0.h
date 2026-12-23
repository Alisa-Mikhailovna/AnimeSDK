#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DJNNFOIKDKF;
namespace RPG::Client::Pet { class PetModule; }

#define RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEECD670)
#define RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS34_0___ONRECALLPETSCRSP_B__0_OFFSET UNITYSDK_OFFSET(0xEECE640)

namespace RPG::Client::Pet
{
	inline static constexpr unsigned int PetModule___c__DisplayClass34_0_TypeDefinitionIndex = 79270;

	class PetModule___c__DisplayClass34_0 : public ::System::Object
	{
	public:
		::RPG::Client::Pet::PetModule* __4__this; // 0x10
		::DJNNFOIKDKF* rsp; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS34_0_CTOR_OFFSET))(this);
		}

		::System::Void __OnRecallPetScRsp_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS34_0___ONRECALLPETSCRSP_B__0_OFFSET))(this);
		}

	};
}
