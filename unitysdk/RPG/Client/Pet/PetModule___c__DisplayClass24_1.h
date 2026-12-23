#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }

#define RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS24_1_CTOR_OFFSET UNITYSDK_OFFSET(0xEECAEC0)
#define RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS24_1___ONGETPETDATASCRSP_B__2_OFFSET UNITYSDK_OFFSET(0xEECE0C0)

namespace RPG::Client::Pet
{
	inline static constexpr unsigned int PetModule___c__DisplayClass24_1_TypeDefinitionIndex = 79265;

	class PetModule___c__DisplayClass24_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::UInt32 id; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS24_1_CTOR_OFFSET))(this);
		}

		::System::Void __OnGetPetDataScRsp_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS24_1___ONGETPETDATASCRSP_B__2_OFFSET))(this);
		}

	};
}
