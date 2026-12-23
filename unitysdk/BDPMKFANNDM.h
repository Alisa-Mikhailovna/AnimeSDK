#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/PredicateConfig.h"
class BDPMKFANNDM;
class FCOEMCEDLNL;
namespace RPG::GameCore { class TargetEvaluator; }
namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define BDPMKFANNDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED13470)
#define BDPMKFANNDM_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1ED136E0)
#define BDPMKFANNDM_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1ED13680)
#define BDPMKFANNDM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED134B0)
#define BDPMKFANNDM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED13410)

inline static constexpr unsigned int BDPMKFANNDM_TypeDefinitionIndex = 25197;

	class BDPMKFANNDM : public ::RPG::GameCore::PredicateConfig
	{
	public:
		::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
		::Il2CppArray<::System::String*>* BILPBCJAANO; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPMKFANNDM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BDPMKFANNDM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BDPMKFANNDM*))((::PBYTE)hIl2Cpp + BDPMKFANNDM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BDPMKFANNDM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BDPMKFANNDM*))((::PBYTE)hIl2Cpp + BDPMKFANNDM_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

		static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::BDPMKFANNDM* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::BDPMKFANNDM*))((::PBYTE)hIl2Cpp + BDPMKFANNDM_LJACLBNEEEB_OFFSET))(a1, a2);
		}

		static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::BDPMKFANNDM* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::BDPMKFANNDM*))((::PBYTE)hIl2Cpp + BDPMKFANNDM_EOJLPDGNHEK_OFFSET))(a1, a2);
		}

	};
