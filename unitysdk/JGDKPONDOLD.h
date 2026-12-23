#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
class IJIJMJNMIIN;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class GridFightTraitAstropolisInfo; }
namespace RPG::Client { class GridFightTraitConfigBase; }
namespace RPG::GameCore { class BattleGridFightTeamTraitData; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }

#define JGDKPONDOLD_AOCANOGJPDC_OFFSET UNITYSDK_OFFSET(0xC096F40)
#define JGDKPONDOLD_CTOR_OFFSET UNITYSDK_OFFSET(0xC0970D0)
#define JGDKPONDOLD_EPDNLPPFJMC_OFFSET UNITYSDK_OFFSET(0xC096CD0)
#define JGDKPONDOLD_FJOIJMJEOGN_OFFSET UNITYSDK_OFFSET(0xC0967B0)
#define JGDKPONDOLD_GKCIHCIAGNF_OFFSET UNITYSDK_OFFSET(0xC096A90)
#define JGDKPONDOLD_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC096610)
#define JGDKPONDOLD_OJHLLKFGIOH_OFFSET UNITYSDK_OFFSET(0xC096920)
#define JGDKPONDOLD__ONBIND_OFFSET UNITYSDK_OFFSET(0xC096000)
#define JGDKPONDOLD___ONBUTTONCLICK_B__19_0_OFFSET UNITYSDK_OFFSET(0xC097170)

inline static constexpr unsigned int JGDKPONDOLD_TypeDefinitionIndex = 75567;

	class JGDKPONDOLD : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::UI::Text* GIDAEFPOGHI; // 0x68
		::UnityEngine::Transform* IKPLBMDLNFD; // 0x70
		::UnityEngine::UI::Text* LENCFMMAOIH; // 0x78
		::UnityEngine::Transform* ACNEFGLKBKF; // 0x80
		::UnityEngine::Transform* OMLENALCNEG; // 0x88
		::System::Text::StringBuilder* EEKCKMPNIPB; // 0x90
		::UnityEngine::Transform* EJLCPOKFBKO; // 0x98
		::UnityEngine::UI::Text* PPNBGHOPMNB; // 0xA0
		::UnityEngine::UI::Button* JJCEJBMJELA; // 0xA8
		::UnityEngine::UI::Text* BCPFKOEODIO; // 0xB0
		::UnityEngine::Transform* GPINPEEEGEC; // 0xB8
		::RPG::Client::AnimatorButton* AAFGIHCCPOP; // 0xC0
		::RPG::GameCore::BattleGridFightTeamTraitData* NHDBMHJLKNF; // 0xC8
		::System::Collections::Generic::List_1<::System::UInt32>* GEKNAHPEDIE; // 0xD0
		::IJIJMJNMIIN* KCKANELOJKG; // 0xD8
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* KJOAOPHMBPI; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDKPONDOLD_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDKPONDOLD__ONBIND_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::RPG::GameCore::BattleGridFightTeamTraitData* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleGridFightTeamTraitData*, ::System::UInt32))((::PBYTE)hIl2Cpp + JGDKPONDOLD_NKPPGDENJAE_OFFSET))(this, a1, a2);
		}

		::RPG::Client::GridFightTraitConfigBase* FJOIJMJEOGN(::RPG::GameCore::BattleGridFightTeamTraitData* a1, ::RPG::Client::GridFightTraitConfigBase* a2)
		{
			return ((::RPG::Client::GridFightTraitConfigBase*(*)(::PVOID, ::RPG::GameCore::BattleGridFightTeamTraitData*, ::RPG::Client::GridFightTraitConfigBase*))((::PBYTE)hIl2Cpp + JGDKPONDOLD_FJOIJMJEOGN_OFFSET))(this, a1, a2);
		}

		::System::Void OJHLLKFGIOH(::RPG::GameCore::BattleGridFightTeamTraitData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleGridFightTeamTraitData*))((::PBYTE)hIl2Cpp + JGDKPONDOLD_OJHLLKFGIOH_OFFSET))(this, a1);
		}

		::System::Void GKCIHCIAGNF(::RPG::Client::GridFightTraitAstropolisInfo* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::GridFightTraitAstropolisInfo*))((::PBYTE)hIl2Cpp + JGDKPONDOLD_GKCIHCIAGNF_OFFSET))(this, a1);
		}

		::System::Void EPDNLPPFJMC(::RPG::Client::GridFightTraitConfigBase* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::GridFightTraitConfigBase*, ::System::UInt32))((::PBYTE)hIl2Cpp + JGDKPONDOLD_EPDNLPPFJMC_OFFSET))(this, a1, a2);
		}

		::System::Void AOCANOGJPDC(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JGDKPONDOLD_AOCANOGJPDC_OFFSET))(this, a1);
		}

		::System::Void __OnButtonClick_b__19_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDKPONDOLD___ONBUTTONCLICK_B__19_0_OFFSET))(this);
		}

	};
