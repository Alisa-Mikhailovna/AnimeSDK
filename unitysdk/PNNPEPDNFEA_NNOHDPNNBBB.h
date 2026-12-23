#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class DEEJKBIMHAA;
class OONGDLIDJJJ;
class PNNPEPDNFEA_NNOHDPNNBBB;
namespace RPG::GameCore { class ComplexSkillAISourceIsCombatPowerWeightedRandomTarget; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class GameWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PNNPEPDNFEA_NNOHDPNNBBB_ABPMPOIPPOD_OFFSET UNITYSDK_OFFSET(0xD4B30D0)
#define PNNPEPDNFEA_NNOHDPNNBBB_CLEAR_OFFSET UNITYSDK_OFFSET(0xD4B3030)
#define PNNPEPDNFEA_NNOHDPNNBBB_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B2E40)
#define PNNPEPDNFEA_NNOHDPNNBBB_FMLBCMGBEBI_OFFSET UNITYSDK_OFFSET(0xD4B3310)
#define PNNPEPDNFEA_NNOHDPNNBBB_JAJPGELBEGD_OFFSET UNITYSDK_OFFSET(0xD4B3A90)
#define PNNPEPDNFEA_NNOHDPNNBBB_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xD4B2050)
#define PNNPEPDNFEA_NNOHDPNNBBB_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0xD4B32A0)
#define PNNPEPDNFEA_NNOHDPNNBBB_KOKEJHOAFDC_1_OFFSET UNITYSDK_OFFSET(0xD4B1F80)
#define PNNPEPDNFEA_NNOHDPNNBBB_KOKEJHOAFDC_OFFSET UNITYSDK_OFFSET(0xD4B2FA0)
#define PNNPEPDNFEA_NNOHDPNNBBB_LFPKDDOEKFI_OFFSET UNITYSDK_OFFSET(0xD4B29C0)

inline static constexpr unsigned int PNNPEPDNFEA_NNOHDPNNBBB_TypeDefinitionIndex = 56673;

	class PNNPEPDNFEA_NNOHDPNNBBB : public ::System::Object
	{
	public:
		::DEEJKBIMHAA* NJIPEJMNNKD; // 0x10
		::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* CIKDOOGLNDF; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::GameEntity*>* DAAEFLHHLHD; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNPEPDNFEA_NNOHDPNNBBB_CTOR_OFFSET))(this);
		}

		static ::PNNPEPDNFEA_NNOHDPNNBBB* KOKEJHOAFDC(::RPG::GameCore::GameWorld* a1)
		{
			return ((::PNNPEPDNFEA_NNOHDPNNBBB*(*)(::RPG::GameCore::GameWorld*))((::PBYTE)hIl2Cpp + PNNPEPDNFEA_NNOHDPNNBBB_KOKEJHOAFDC_OFFSET))(a1);
		}

		static ::PNNPEPDNFEA_NNOHDPNNBBB* KOKEJHOAFDC_1(::OONGDLIDJJJ* a1)
		{
			return ((::PNNPEPDNFEA_NNOHDPNNBBB*(*)(::OONGDLIDJJJ*))((::PBYTE)hIl2Cpp + PNNPEPDNFEA_NNOHDPNNBBB_KOKEJHOAFDC_1_OFFSET))(a1);
		}

		::System::Void JDEKJLHMPLG(::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* a1, ::DEEJKBIMHAA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>*, ::DEEJKBIMHAA*))((::PBYTE)hIl2Cpp + PNNPEPDNFEA_NNOHDPNNBBB_JDEKJLHMPLG_OFFSET))(this, a1, a2);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNPEPDNFEA_NNOHDPNNBBB_CLEAR_OFFSET))(this);
		}

		::RPG::GameCore::GameEntity* ABPMPOIPPOD(::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a1)
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*))((::PBYTE)hIl2Cpp + PNNPEPDNFEA_NNOHDPNNBBB_ABPMPOIPPOD_OFFSET))(this, a1);
		}

		::System::Void KHNCMBEFIKI(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PNNPEPDNFEA_NNOHDPNNBBB_KHNCMBEFIKI_OFFSET))(this, a1);
		}

		::RPG::GameCore::GameEntity* FMLBCMGBEBI(::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a1)
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*))((::PBYTE)hIl2Cpp + PNNPEPDNFEA_NNOHDPNNBBB_FMLBCMGBEBI_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint JAJPGELBEGD(::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + PNNPEPDNFEA_NNOHDPNNBBB_JAJPGELBEGD_OFFSET))(this, a1, a2, a3);
		}

		::RPG::GameCore::FixPoint LFPKDDOEKFI(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*))((::PBYTE)hIl2Cpp + PNNPEPDNFEA_NNOHDPNNBBB_LFPKDDOEKFI_OFFSET))(this, a1, a2);
		}

	};
