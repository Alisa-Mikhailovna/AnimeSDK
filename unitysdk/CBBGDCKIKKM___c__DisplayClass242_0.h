#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/System/Object.h"
class CBBGDCKIKKM;

#define CBBGDCKIKKM___C__DISPLAYCLASS242_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD7BB200)
#define CBBGDCKIKKM___C__DISPLAYCLASS242_0__BEGINDRAGFROMCOMBINERESULT_B__0_OFFSET UNITYSDK_OFFSET(0xD7BD720)

inline static constexpr unsigned int CBBGDCKIKKM___c__DisplayClass242_0_TypeDefinitionIndex = 87772;

	class CBBGDCKIKKM___c__DisplayClass242_0 : public ::System::Object
	{
	public:
		::CBBGDCKIKKM* __4__this; // 0x10
		::System::Int32 productID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM___C__DISPLAYCLASS242_0_CTOR_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode _BeginDragFromCombineResult_b__0()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM___C__DISPLAYCLASS242_0__BEGINDRAGFROMCOMBINERESULT_B__0_OFFSET))(this);
		}

	};
