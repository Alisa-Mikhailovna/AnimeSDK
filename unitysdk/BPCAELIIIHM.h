#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class GILFCOGNOCB;
class MFIMCKDKDKG;
namespace RPG::Client { class RoadRashGameModifier_SpeedBoost; }
namespace RPG::Client::LittleGame::RoadRash { class RoadRashAbilityValueModifer; }
namespace RPG::GameCore { class TaskConfig; }
namespace RPG::GameCore { class TaskContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BPCAELIIIHM_BCBBLHFPAKE_OFFSET UNITYSDK_OFFSET(0xD153E00)
#define BPCAELIIIHM_BHKAFPDLBJJ_OFFSET UNITYSDK_OFFSET(0xD1542D0)
#define BPCAELIIIHM_CCEHFDDKECK_OFFSET UNITYSDK_OFFSET(0xD155580)
#define BPCAELIIIHM_CDGKBLKMCNF_OFFSET UNITYSDK_OFFSET(0xD154350)
#define BPCAELIIIHM_CTOR_OFFSET UNITYSDK_OFFSET(0xD153CC0)
#define BPCAELIIIHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD153D30)
#define BPCAELIIIHM_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xD155540)
#define BPCAELIIIHM_GLNJHBCPPLJ_OFFSET UNITYSDK_OFFSET(0xD1543E0)
#define BPCAELIIIHM_IKPLKACGGJC_OFFSET UNITYSDK_OFFSET(0xD155110)
#define BPCAELIIIHM_JBMIBHNEKHE_OFFSET UNITYSDK_OFFSET(0xD154CB0)
#define BPCAELIIIHM_KEJCFLLPHNM_OFFSET UNITYSDK_OFFSET(0xD154DC0)
#define BPCAELIIIHM_KJPKOFEOPAJ_OFFSET UNITYSDK_OFFSET(0xD1544C0)
#define BPCAELIIIHM_MOAEJACMFKH_OFFSET UNITYSDK_OFFSET(0xD154620)
#define BPCAELIIIHM_OBFLJLBFDMO_OFFSET UNITYSDK_OFFSET(0xD1548F0)
#define BPCAELIIIHM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD154550)
#define BPCAELIIIHM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD1553A0)
#define BPCAELIIIHM_PAGIADGEOCC_OFFSET UNITYSDK_OFFSET(0xD154C10)
#define BPCAELIIIHM_PBFEEAJMMHB_OFFSET UNITYSDK_OFFSET(0xD1552F0)
#define BPCAELIIIHM_TICK_OFFSET UNITYSDK_OFFSET(0xD155480)

inline static constexpr unsigned int BPCAELIIIHM_TypeDefinitionIndex = 60821;

	class BPCAELIIIHM : public ::GELIALJDFBL
	{
	public:
		::System::Collections::Generic::List_1<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* FPBJLPPJIKL; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::GILFCOGNOCB* OOIHDCFJFID; // 0x28
		::RPG::Client::RoadRashGameModifier_SpeedBoost* OFKGLJOAMLD; // 0x30
		::System::UInt32 LMCOFPEMHPJ; // 0x38
		::System::Single BPAIDCADMDO; // 0x3C
		::System::Int32 POJKBKKANNI; // 0x40
		::System::Boolean HDEDIPKAMGK; // 0x44
		::System::Boolean AHLCIOJCJKP; // 0x45
		::System::Boolean IJDFEKKHOJF; // 0x46
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::RoadRashGameModifier_SpeedBoost* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_SpeedBoost*))((::PBYTE)hIl2Cpp + BPCAELIIIHM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BPCAELIIIHM_TICK_OFFSET))(this, a1);
		}

		::RPG::GameCore::TaskConfig* GetConfig()
		{
			return ((::RPG::GameCore::TaskConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_GETCONFIG_OFFSET))(this);
		}

		::MFIMCKDKDKG* CCEHFDDKECK()
		{
			return ((::MFIMCKDKDKG*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_CCEHFDDKECK_OFFSET))(this);
		}

		::System::Void MOAEJACMFKH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_MOAEJACMFKH_OFFSET))(this);
		}

		::System::Void BCBBLHFPAKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_BCBBLHFPAKE_OFFSET))(this);
		}

		::System::Void OBFLJLBFDMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_OBFLJLBFDMO_OFFSET))(this);
		}

		::System::Void JBMIBHNEKHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_JBMIBHNEKHE_OFFSET))(this);
		}

		::System::Void CDGKBLKMCNF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_CDGKBLKMCNF_OFFSET))(this);
		}

		::System::Void KEJCFLLPHNM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_KEJCFLLPHNM_OFFSET))(this);
		}

		::System::Void GLNJHBCPPLJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_GLNJHBCPPLJ_OFFSET))(this);
		}

		::System::Void IKPLKACGGJC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_IKPLKACGGJC_OFFSET))(this);
		}

		::System::Void KJPKOFEOPAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_KJPKOFEOPAJ_OFFSET))(this);
		}

		::System::Void PAGIADGEOCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_PAGIADGEOCC_OFFSET))(this);
		}

		::System::Void BHKAFPDLBJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_BHKAFPDLBJJ_OFFSET))(this);
		}

		::System::Void PBFEEAJMMHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCAELIIIHM_PBFEEAJMMHB_OFFSET))(this);
		}

	};
