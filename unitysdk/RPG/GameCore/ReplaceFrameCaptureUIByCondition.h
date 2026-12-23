#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class PredicateConfig; }
namespace RPG::GameCore { class ReplaceFrameCaptureUIByCondition; }
namespace RPG::GameCore { class TaskConfig; }

#define RPG_GAMECORE_REPLACEFRAMECAPTUREUIBYCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA78320)
#define RPG_GAMECORE_REPLACEFRAMECAPTUREUIBYCONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA78330)
#define RPG_GAMECORE_REPLACEFRAMECAPTUREUIBYCONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA782F0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ReplaceFrameCaptureUIByCondition_TypeDefinitionIndex = 24310;

	class ReplaceFrameCaptureUIByCondition : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::PredicateConfig* Predicate; // 0x18
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnReplace; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_REPLACEFRAMECAPTUREUIBYCONDITION_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ReplaceFrameCaptureUIByCondition* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReplaceFrameCaptureUIByCondition*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_REPLACEFRAMECAPTUREUIBYCONDITION_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ReplaceFrameCaptureUIByCondition* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReplaceFrameCaptureUIByCondition*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_REPLACEFRAMECAPTUREUIBYCONDITION_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
