#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BGIOALBOEEE;
class MJHOIBEANAJ;
namespace RPG::Client::LittleGame::DiceyDungeon { class DiceyDungeonGameInstance; }

#define EJACHMNLBNP_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED47A0)
#define EJACHMNLBNP_GNFEGFEENAK_OFFSET UNITYSDK_OFFSET(0x16ED4B00)
#define EJACHMNLBNP_LLPGKJNAMIN_OFFSET UNITYSDK_OFFSET(0x16ED47B0)

inline static constexpr unsigned int EJACHMNLBNP_TypeDefinitionIndex = 86037;

	class EJACHMNLBNP : public ::System::Object
	{
	public:
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* NANLNJOGDAB; // 0x10
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x18
		::System::Void _ctor(::BGIOALBOEEE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + EJACHMNLBNP_CTOR_OFFSET))(this, a1);
		}

		::System::Void LLPGKJNAMIN(::MJHOIBEANAJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MJHOIBEANAJ*))((::PBYTE)hIl2Cpp + EJACHMNLBNP_LLPGKJNAMIN_OFFSET))(this, a1);
		}

		::System::Void GNFEGFEENAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJACHMNLBNP_GNFEGFEENAK_OFFSET))(this);
		}

	};
