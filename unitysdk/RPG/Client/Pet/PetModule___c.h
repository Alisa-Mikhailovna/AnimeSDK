#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class Object; }

#define RPG_CLIENT_PET_PETMODULE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEECDDC0)
#define RPG_CLIENT_PET_PETMODULE___C_CTOR_OFFSET UNITYSDK_OFFSET(0xEECDE00)
#define RPG_CLIENT_PET_PETMODULE___C___ONRECALLPETSCRSP_B__34_1_OFFSET UNITYSDK_OFFSET(0xEECDE20)
#define RPG_CLIENT_PET_PETMODULE___C___ONSUMMONPETSCRSP_B__33_1_OFFSET UNITYSDK_OFFSET(0xEECDE10)

namespace RPG::Client::Pet
{
	inline static constexpr unsigned int PetModule___c_TypeDefinitionIndex = 79262;

	class PetModule___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__33_1()
		{
			return (::System::Action**)UnitySDK::FromName("RPG.Client.Pet", "<>c")->GetStaticField(0x303F0);
		}

		static ::System::Action** StaticGet___9__34_1()
		{
			return (::System::Action**)UnitySDK::FromName("RPG.Client.Pet", "<>c")->GetStaticField(0x303F8);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client.Pet", "<>c")->GetStaticField(0x30400);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETMODULE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETMODULE___C_CTOR_OFFSET))(this);
		}

		::System::Void __OnSummonPetScRsp_b__33_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETMODULE___C___ONSUMMONPETSCRSP_B__33_1_OFFSET))(this);
		}

		::System::Void __OnRecallPetScRsp_b__34_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETMODULE___C___ONRECALLPETSCRSP_B__34_1_OFFSET))(this);
		}

	};
}
