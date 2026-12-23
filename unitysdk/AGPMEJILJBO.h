#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ModifierCasterType.h"
#include "unitysdk/RPG/GameCore/ModifierStackingFlag.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
#include "unitysdk/RPG/MVector3.h"
class AGPMEJILJBO;
class FCOEMCEDLNL;
namespace RPG::GameCore { class DynamicFloat; }
namespace RPG::GameCore { class DynamicString; }
namespace RPG::GameCore { class TargetEvaluator; }
namespace RPG::GameCore { class TaskConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AGPMEJILJBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECD42B0)
#define AGPMEJILJBO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECD4360)
#define AGPMEJILJBO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECD41E0)

inline static constexpr unsigned int AGPMEJILJBO_TypeDefinitionIndex = 25295;

	class AGPMEJILJBO : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::DynamicFloat* KIPAGNCANAJ; // 0x18
		::RPG::GameCore::DynamicFloat* FMIINGDFPKN; // 0x20
		::RPG::GameCore::DynamicFloat* LKFNPPCHCII; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::DynamicFloat*>* FMCJJBALBEN; // 0x30
		::System::String* MKFEAAIKJNA; // 0x38
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* LFHAABBNJDJ; // 0x40
		::RPG::GameCore::DynamicFloat* CFKOIAGCFDA; // 0x48
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* KAKEMNLIPIH; // 0x50
		::RPG::GameCore::DynamicString* IFNAGLOMHBK; // 0x58
		::RPG::GameCore::DynamicFloat* FOJKIIBENMC; // 0x60
		::Il2CppArray<::RPG::GameCore::TaskConfig*>* DLCFLIBOFPN; // 0x68
		::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x70
		::RPG::GameCore::DynamicFloat* PGKFGKELKDI; // 0x78
		::System::String* BJAPMKJMKNH; // 0x80
		::System::String* MMCICOAEEJI; // 0x88
		::RPG::GameCore::DynamicFloat* HCDEOKNIGKG; // 0x90
		::System::Boolean LHAFBLMBGHB; // 0x98
		::System::Boolean CPFEDPAGDFF; // 0x99
		::System::Byte _padding0[0x2];
		::RPG::MVector3 HNNPEMAPANP; // 0x9C
		::RPG::GameCore::ModifierCasterType ALCIIPJMPAF; // 0xA8
		::System::Single OCAGLPIKAKC; // 0xAC
		::System::Single LDFKGILGIOA; // 0xB0
		::System::Boolean BPEKOACCGHK; // 0xB4
		::System::Boolean GCCGAPOANDM; // 0xB5
		::System::Boolean DNNKBICNJOA; // 0xB6
		::System::Boolean APFPPJAKNBF; // 0xB7
		::RPG::GameCore::ModifierStackingFlag MLLIBMECPGM; // 0xB8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPMEJILJBO_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AGPMEJILJBO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::AGPMEJILJBO*))((::PBYTE)hIl2Cpp + AGPMEJILJBO_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AGPMEJILJBO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::AGPMEJILJBO*))((::PBYTE)hIl2Cpp + AGPMEJILJBO_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
