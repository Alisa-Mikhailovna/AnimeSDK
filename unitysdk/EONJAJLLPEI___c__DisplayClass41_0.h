#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/System/Object.h"
class EONJAJLLPEI;

#define EONJAJLLPEI___C__DISPLAYCLASS41_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16FAC110)
#define EONJAJLLPEI___C__DISPLAYCLASS41_0__BEGINFROMPRODUCT_B__0_OFFSET UNITYSDK_OFFSET(0x16FB0970)

inline static constexpr unsigned int EONJAJLLPEI___c__DisplayClass41_0_TypeDefinitionIndex = 82739;

	class EONJAJLLPEI___c__DisplayClass41_0 : public ::System::Object
	{
	public:
		::EONJAJLLPEI* __4__this; // 0x10
		::System::Int32 productID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI___C__DISPLAYCLASS41_0_CTOR_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode _BeginFromProduct_b__0()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAJLLPEI___C__DISPLAYCLASS41_0__BEGINFROMPRODUCT_B__0_OFFSET))(this);
		}

	};
