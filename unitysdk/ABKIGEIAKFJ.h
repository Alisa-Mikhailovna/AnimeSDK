#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/PredicateConfig.h"
class ABKIGEIAKFJ;
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooTutorialCellCoord; }
namespace SimpleJSON { class JSONNode; }

#define ABKIGEIAKFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECAFCD0)
#define ABKIGEIAKFJ_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1ECAFEE0)
#define ABKIGEIAKFJ_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1ECAFEB0)
#define ABKIGEIAKFJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECAFCE0)
#define ABKIGEIAKFJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECAFCA0)

inline static constexpr unsigned int ABKIGEIAKFJ_TypeDefinitionIndex = 20859;

	class ABKIGEIAKFJ : public ::RPG::GameCore::PredicateConfig
	{
	public:
		::RPG::GameCore::BangbooTutorialCellCoord* MLBDBGHGPKK; // 0x20
		::System::UInt32 BDCOFIOCJFO; // 0x28
		::System::UInt32 KMAAFAEHIGB; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABKIGEIAKFJ_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ABKIGEIAKFJ* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ABKIGEIAKFJ*))((::PBYTE)hIl2Cpp + ABKIGEIAKFJ_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ABKIGEIAKFJ* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ABKIGEIAKFJ*))((::PBYTE)hIl2Cpp + ABKIGEIAKFJ_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

		static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::ABKIGEIAKFJ* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::ABKIGEIAKFJ*))((::PBYTE)hIl2Cpp + ABKIGEIAKFJ_LJACLBNEEEB_OFFSET))(a1, a2);
		}

		static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::ABKIGEIAKFJ* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::ABKIGEIAKFJ*))((::PBYTE)hIl2Cpp + ABKIGEIAKFJ_EOJLPDGNHEK_OFFSET))(a1, a2);
		}

	};
