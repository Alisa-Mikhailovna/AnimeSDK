#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
class CBBGDCKIKKM;

#define CBBGDCKIKKM___C__DISPLAYCLASS239_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD7BADD0)
#define CBBGDCKIKKM___C__DISPLAYCLASS239_0__PREVIEWCELL_B__0_OFFSET UNITYSDK_OFFSET(0xD7BD660)

inline static constexpr unsigned int CBBGDCKIKKM___c__DisplayClass239_0_TypeDefinitionIndex = 87769;

	class CBBGDCKIKKM___c__DisplayClass239_0 : public ::System::Object
	{
	public:
		::CBBGDCKIKKM* __4__this; // 0x10
		::UnityEngine::Vector2Int position; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM___C__DISPLAYCLASS239_0_CTOR_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode _PreviewCell_b__0()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM___C__DISPLAYCLASS239_0__PREVIEWCELL_B__0_OFFSET))(this);
		}

	};
