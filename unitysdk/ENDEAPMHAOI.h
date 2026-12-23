#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CakeRaceCoreEventType.h"
#include "unitysdk/System/Object.h"
class APKJLMDEMLI;
class IFBFJDCECML;
class OJOCPEMKKDA;
class PBGNKMMDBGD;
namespace RPG::GameCore { class CakeRaceActionBase; }
namespace RPG::GameCore { class CakeRaceBuffConfig; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ENDEAPMHAOI_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x1E5CA660)
#define ENDEAPMHAOI_BMEGLEGIDFA_OFFSET UNITYSDK_OFFSET(0x1E5C9B60)
#define ENDEAPMHAOI_BOIJGAEBGAB_OFFSET UNITYSDK_OFFSET(0x1E5C9CE0)
#define ENDEAPMHAOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C9BF0)
#define ENDEAPMHAOI_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x1E5C9DA0)
#define ENDEAPMHAOI_FNIEMEBGBAC_OFFSET UNITYSDK_OFFSET(0x1E5CAD40)
#define ENDEAPMHAOI_GCCEFMMIJCE_OFFSET UNITYSDK_OFFSET(0x1E5C9BE0)
#define ENDEAPMHAOI_ILAJIDMNBDB_OFFSET UNITYSDK_OFFSET(0x1E5C9BD0)
#define ENDEAPMHAOI_JFOFGJCINFA_OFFSET UNITYSDK_OFFSET(0x1E5CAC00)
#define ENDEAPMHAOI_JLGHOJLMPMP_OFFSET UNITYSDK_OFFSET(0x1E5CA8F0)
#define ENDEAPMHAOI_MCPPMEAEBKE_OFFSET UNITYSDK_OFFSET(0x1E5C9D60)
#define ENDEAPMHAOI_ONLGLCNJKCF_OFFSET UNITYSDK_OFFSET(0x1E5CACE0)
#define ENDEAPMHAOI_OOJBNDPOCLN_OFFSET UNITYSDK_OFFSET(0x1E5CA0B0)
#define ENDEAPMHAOI_PIGJDJADHAB_OFFSET UNITYSDK_OFFSET(0x1E5C9D20)

inline static constexpr unsigned int ENDEAPMHAOI_TypeDefinitionIndex = 38989;

	class ENDEAPMHAOI : public ::System::Object
	{
	public:
		::PBGNKMMDBGD* PDENFEFCAGN; // 0x10
		::RPG::GameCore::CakeRaceBuffConfig* BGPCJNLAFAN; // 0x18
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CakeRaceCoreEventType, ::System::Collections::Generic::List_1<::OJOCPEMKKDA*>*>* EFBHGNCEAEE; // 0x20
		::System::Int32 DKBABENHHKN; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 KLOOBEPLAHH; // 0x30
		::System::Void _ctor(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceBuffConfig* a2, ::PBGNKMMDBGD* a3)
		{
			return ((::System::Void(*)(::PVOID, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceBuffConfig*, ::PBGNKMMDBGD*))((::PBYTE)hIl2Cpp + ENDEAPMHAOI_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean BMEGLEGIDFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDEAPMHAOI_BMEGLEGIDFA_OFFSET))(this);
		}

		::System::Int32 ILAJIDMNBDB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDEAPMHAOI_ILAJIDMNBDB_OFFSET))(this);
		}

		::RPG::GameCore::CakeRaceBuffConfig* GCCEFMMIJCE()
		{
			return ((::RPG::GameCore::CakeRaceBuffConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDEAPMHAOI_GCCEFMMIJCE_OFFSET))(this);
		}

		::System::Boolean BOIJGAEBGAB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDEAPMHAOI_BOIJGAEBGAB_OFFSET))(this);
		}

		::System::Void PIGJDJADHAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDEAPMHAOI_PIGJDJADHAB_OFFSET))(this);
		}

		::System::Void MCPPMEAEBKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDEAPMHAOI_MCPPMEAEBKE_OFFSET))(this);
		}

		::System::Void EGFCFCBHJJP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDEAPMHAOI_EGFCFCBHJJP_OFFSET))(this);
		}

		::System::Void AALCFBOGFKP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDEAPMHAOI_AALCFBOGFKP_OFFSET))(this);
		}

		::System::Void JFOFGJCINFA(::RPG::GameCore::CakeRaceBuffConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CakeRaceBuffConfig*))((::PBYTE)hIl2Cpp + ENDEAPMHAOI_JFOFGJCINFA_OFFSET))(this, a1);
		}

		::System::Boolean ONLGLCNJKCF(::RPG::GameCore::CakeRaceCoreEventType a1, ::APKJLMDEMLI* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::CakeRaceCoreEventType, ::APKJLMDEMLI*))((::PBYTE)hIl2Cpp + ENDEAPMHAOI_ONLGLCNJKCF_OFFSET))(this, a1, a2);
		}

		::System::Void FNIEMEBGBAC(::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>* a1, ::APKJLMDEMLI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>*, ::APKJLMDEMLI*))((::PBYTE)hIl2Cpp + ENDEAPMHAOI_FNIEMEBGBAC_OFFSET))(this, a1, a2);
		}

		::System::Void OOJBNDPOCLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDEAPMHAOI_OOJBNDPOCLN_OFFSET))(this);
		}

		::System::Void JLGHOJLMPMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDEAPMHAOI_JLGHOJLMPMP_OFFSET))(this);
		}

	};
