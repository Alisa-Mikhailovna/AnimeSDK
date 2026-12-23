#pragma once
#include "unitysdk/unitysdk.h"

namespace RPG::Client::ActivityBangboo::ViewModel
{
	inline static constexpr unsigned int IntelligenceHintState_TypeDefinitionIndex = 88179;

	enum class IntelligenceHintState : ::System::Int32
	{
		Default = 0,
		WaitSurvey = 1,
		AlreadyRead = 2,
	};
}
