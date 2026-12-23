#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class JIBGBCAHCKA;
namespace RPG::GameCore { class DynamicFloat; }
namespace RPG::GameCore { class DynamicString; }
namespace RPG::GameCore { class RtLifeBindingConfig; }
namespace RPG::GameCore { class TargetEvaluator; }
namespace RPG::GameCore { class TaskConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JIBGBCAHCKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0ACE50)
#define JIBGBCAHCKA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0ACE60)
#define JIBGBCAHCKA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0ACE20)

inline static constexpr unsigned int JIBGBCAHCKA_TypeDefinitionIndex = 25266;

	class JIBGBCAHCKA : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::RtLifeBindingConfig* ECNHHNDAHKB; // 0x18
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* ELGMGKGMCCM; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::DynamicFloat*>* FMCJJBALBEN; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::DynamicString*>* BGCBMIGIAMM; // 0x30
		::RPG::GameCore::TargetEvaluator* BBOFFGLPHCJ; // 0x38
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* AIBLKCJHCCC; // 0x40
		::RPG::GameCore::TargetEvaluator* BCJFPLDEDJE; // 0x48
		::RPG::GameCore::TargetEvaluator* CGNJAJMEKOI; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBGBCAHCKA_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JIBGBCAHCKA* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JIBGBCAHCKA*))((::PBYTE)hIl2Cpp + JIBGBCAHCKA_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JIBGBCAHCKA* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JIBGBCAHCKA*))((::PBYTE)hIl2Cpp + JIBGBCAHCKA_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
