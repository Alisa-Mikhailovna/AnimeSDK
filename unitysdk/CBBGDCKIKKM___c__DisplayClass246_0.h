#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/System/Object.h"
class CBBGDCKIKKM;

#define CBBGDCKIKKM___C__DISPLAYCLASS246_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD7BB530)
#define CBBGDCKIKKM___C__DISPLAYCLASS246_0__REMOVEUNIT_B__0_OFFSET UNITYSDK_OFFSET(0xD7BD760)

inline static constexpr unsigned int CBBGDCKIKKM___c__DisplayClass246_0_TypeDefinitionIndex = 87773;

	class CBBGDCKIKKM___c__DisplayClass246_0 : public ::System::Object
	{
	public:
		::CBBGDCKIKKM* __4__this; // 0x10
		::System::Int32 runtimeID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM___C__DISPLAYCLASS246_0_CTOR_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode _RemoveUnit_b__0()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM___C__DISPLAYCLASS246_0__REMOVEUNIT_B__0_OFFSET))(this);
		}

	};
