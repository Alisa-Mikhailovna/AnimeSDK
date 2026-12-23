#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingStage.h"
namespace System { class Object; }

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingBoard_StageCellColors_TypeDefinitionIndex = 82550;

	struct alignas(8) BangbooVsChenlingBoard_StageCellColors
	{
		::RPG::GameCore::BangbooVsChenlingStage Stage; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Object*>* StateColors; // 0x18
	};
}
