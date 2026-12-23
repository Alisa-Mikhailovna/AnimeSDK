#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonCustomLoadoutTabType.h"
#include "unitysdk/System/Object.h"
class IPEMBHMFCMF_FGFNBGAKALL;
class KEAGCKMHHEL;
class KPPJJHOFOEL;

#define HIJKHNMJNCP___C__DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177B42B0)
#define HIJKHNMJNCP___C__DISPLAYCLASS16_0__OPENCUSTOMLOADOUT_B__0_OFFSET UNITYSDK_OFFSET(0x177B49B0)

inline static constexpr unsigned int HIJKHNMJNCP___c__DisplayClass16_0_TypeDefinitionIndex = 86128;

	class HIJKHNMJNCP___c__DisplayClass16_0 : public ::System::Object
	{
	public:
		::KPPJJHOFOEL* ownerModel; // 0x10
		::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType targetTab; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS16_0_CTOR_OFFSET))(this);
		}

		::KEAGCKMHHEL* _OpenCustomLoadout_b__0(::IPEMBHMFCMF_FGFNBGAKALL* a1)
		{
			return ((::KEAGCKMHHEL*(*)(::PVOID, ::IPEMBHMFCMF_FGFNBGAKALL*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__DISPLAYCLASS16_0__OPENCUSTOMLOADOUT_B__0_OFFSET))(this, a1);
		}

	};
