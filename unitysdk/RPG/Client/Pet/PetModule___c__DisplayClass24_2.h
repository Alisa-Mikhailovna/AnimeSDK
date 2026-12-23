#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JGDOHOFOFOF;
namespace System { class Object; }

#define RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS24_2_CTOR_OFFSET UNITYSDK_OFFSET(0xEECAED0)
#define RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS24_2___ONGETPETDATASCRSP_B__3_OFFSET UNITYSDK_OFFSET(0xEECE0F0)

namespace RPG::Client::Pet
{
	inline static constexpr unsigned int PetModule___c__DisplayClass24_2_TypeDefinitionIndex = 79266;

	class PetModule___c__DisplayClass24_2 : public ::System::Object
	{
	public:
		::JGDOHOFOFOF* protoBlindBoxPet; // 0x10
		::System::Object* CS___8__locals2; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS24_2_CTOR_OFFSET))(this);
		}

		::System::Void __OnGetPetDataScRsp_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETMODULE___C__DISPLAYCLASS24_2___ONGETPETDATASCRSP_B__3_OFFSET))(this);
		}

	};
}
