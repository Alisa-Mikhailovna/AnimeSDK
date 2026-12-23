#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFKCLBIJKKM.h"
#include "unitysdk/IAJLHKIHBFB.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingVictoryFlow.h"
class CNNGOIJMPCP;
class MCDBMBANBFM;
class PEBMJNNKIBC;
namespace RPG::GameCore { class BangbooVsChenlingLevelConfig; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KIOKAGKGBNA_CLEAR_OFFSET UNITYSDK_OFFSET(0xC3C5920)
#define KIOKAGKGBNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC3C59E0)
#define KIOKAGKGBNA_GET_COMBINATIONFORMULAS_OFFSET UNITYSDK_OFFSET(0xC3C57F0)
#define KIOKAGKGBNA_GET_COMBINEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC3C5750)
#define KIOKAGKGBNA_GET_DIALOGUEPLAYER_OFFSET UNITYSDK_OFFSET(0xC3C5790)
#define KIOKAGKGBNA_GET_ENABLEAUTOSETTLE_OFFSET UNITYSDK_OFFSET(0xC3C5730)
#define KIOKAGKGBNA_GET_GAMECONFIG_OFFSET UNITYSDK_OFFSET(0xC3C56B0)
#define KIOKAGKGBNA_GET_INITIALENERGY_OFFSET UNITYSDK_OFFSET(0xC3C56D0)
#define KIOKAGKGBNA_GET_INITIALWAVE_OFFSET UNITYSDK_OFFSET(0xC3C56F0)
#define KIOKAGKGBNA_GET_ROUNDCONFIGREVISION_OFFSET UNITYSDK_OFFSET(0xC3C5810)
#define KIOKAGKGBNA_GET_SKIPPREVIEWENTITIES_OFFSET UNITYSDK_OFFSET(0xC3C5770)
#define KIOKAGKGBNA_GET_STARTIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xC3C5710)
#define KIOKAGKGBNA_GET_TUTORIALSERVICE_OFFSET UNITYSDK_OFFSET(0xC3C57B0)
#define KIOKAGKGBNA_GET_UNITDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xC3C57D0)
#define KIOKAGKGBNA_GET_VICTORYFLOW_OFFSET UNITYSDK_OFFSET(0xC3C5830)
#define KIOKAGKGBNA_KKBLMMFCEOA_OFFSET UNITYSDK_OFFSET(0xC3C5850)
#define KIOKAGKGBNA_SET_COMBINATIONFORMULAS_OFFSET UNITYSDK_OFFSET(0xC3C5800)
#define KIOKAGKGBNA_SET_COMBINEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC3C5760)
#define KIOKAGKGBNA_SET_DIALOGUEPLAYER_OFFSET UNITYSDK_OFFSET(0xC3C57A0)
#define KIOKAGKGBNA_SET_ENABLEAUTOSETTLE_OFFSET UNITYSDK_OFFSET(0xC3C5740)
#define KIOKAGKGBNA_SET_GAMECONFIG_OFFSET UNITYSDK_OFFSET(0xC3C56C0)
#define KIOKAGKGBNA_SET_INITIALENERGY_OFFSET UNITYSDK_OFFSET(0xC3C56E0)
#define KIOKAGKGBNA_SET_INITIALWAVE_OFFSET UNITYSDK_OFFSET(0xC3C5700)
#define KIOKAGKGBNA_SET_ROUNDCONFIGREVISION_OFFSET UNITYSDK_OFFSET(0xC3C5820)
#define KIOKAGKGBNA_SET_SKIPPREVIEWENTITIES_OFFSET UNITYSDK_OFFSET(0xC3C5780)
#define KIOKAGKGBNA_SET_STARTIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xC3C5720)
#define KIOKAGKGBNA_SET_TUTORIALSERVICE_OFFSET UNITYSDK_OFFSET(0xC3C57C0)
#define KIOKAGKGBNA_SET_UNITDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xC3C57E0)
#define KIOKAGKGBNA_SET_VICTORYFLOW_OFFSET UNITYSDK_OFFSET(0xC3C5840)

inline static constexpr unsigned int KIOKAGKGBNA_TypeDefinitionIndex = 82544;

	class KIOKAGKGBNA : public ::IAJLHKIHBFB
	{
	public:
		::MCDBMBANBFM* _DialoguePlayer_k__BackingField; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::HFKCLBIJKKM>* _CombinationFormulas_k__BackingField; // 0x30
		::PEBMJNNKIBC* _TutorialService_k__BackingField; // 0x38
		::System::Collections::Generic::IReadOnlyList_1<::CNNGOIJMPCP*>* _UnitDefinitions_k__BackingField; // 0x40
		::RPG::GameCore::BangbooVsChenlingLevelConfig* _GameConfig_k__BackingField; // 0x48
		::System::Int32 _InitialEnergy_k__BackingField; // 0x50
		::System::UInt32 _RoundConfigRevision_k__BackingField; // 0x54
		::System::Int32 _InitialWave_k__BackingField; // 0x58
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow _VictoryFlow_k__BackingField; // 0x5C
		::System::Boolean _CombineUnlocked_k__BackingField; // 0x60
		::System::Boolean _SkipPreviewEntities_k__BackingField; // 0x61
		::System::Boolean _EnableAutoSettle_k__BackingField; // 0x62
		::System::Boolean _StartImmediately_k__BackingField; // 0x63
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingLevelConfig* get_GameConfig()
		{
			return ((::RPG::GameCore::BangbooVsChenlingLevelConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_GET_GAMECONFIG_OFFSET))(this);
		}

		::System::Void set_GameConfig(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingLevelConfig*))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_SET_GAMECONFIG_OFFSET))(this, a1);
		}

		::System::Int32 get_InitialEnergy()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_GET_INITIALENERGY_OFFSET))(this);
		}

		::System::Void set_InitialEnergy(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_SET_INITIALENERGY_OFFSET))(this, a1);
		}

		::System::Int32 get_InitialWave()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_GET_INITIALWAVE_OFFSET))(this);
		}

		::System::Void set_InitialWave(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_SET_INITIALWAVE_OFFSET))(this, a1);
		}

		::System::Boolean get_StartImmediately()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_GET_STARTIMMEDIATELY_OFFSET))(this);
		}

		::System::Void set_StartImmediately(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_SET_STARTIMMEDIATELY_OFFSET))(this, a1);
		}

		::System::Boolean get_EnableAutoSettle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_GET_ENABLEAUTOSETTLE_OFFSET))(this);
		}

		::System::Void set_EnableAutoSettle(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_SET_ENABLEAUTOSETTLE_OFFSET))(this, a1);
		}

		::System::Boolean get_CombineUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_GET_COMBINEUNLOCKED_OFFSET))(this);
		}

		::System::Void set_CombineUnlocked(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_SET_COMBINEUNLOCKED_OFFSET))(this, a1);
		}

		::System::Boolean get_SkipPreviewEntities()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_GET_SKIPPREVIEWENTITIES_OFFSET))(this);
		}

		::System::Void set_SkipPreviewEntities(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_SET_SKIPPREVIEWENTITIES_OFFSET))(this, a1);
		}

		::MCDBMBANBFM* get_DialoguePlayer()
		{
			return ((::MCDBMBANBFM*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_GET_DIALOGUEPLAYER_OFFSET))(this);
		}

		::System::Void set_DialoguePlayer(::MCDBMBANBFM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MCDBMBANBFM*))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_SET_DIALOGUEPLAYER_OFFSET))(this, a1);
		}

		::PEBMJNNKIBC* get_TutorialService()
		{
			return ((::PEBMJNNKIBC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_GET_TUTORIALSERVICE_OFFSET))(this);
		}

		::System::Void set_TutorialService(::PEBMJNNKIBC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PEBMJNNKIBC*))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_SET_TUTORIALSERVICE_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::CNNGOIJMPCP*>* get_UnitDefinitions()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::CNNGOIJMPCP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_GET_UNITDEFINITIONS_OFFSET))(this);
		}

		::System::Void set_UnitDefinitions(::System::Collections::Generic::IReadOnlyList_1<::CNNGOIJMPCP*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::CNNGOIJMPCP*>*))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_SET_UNITDEFINITIONS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::HFKCLBIJKKM>* get_CombinationFormulas()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::HFKCLBIJKKM>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_GET_COMBINATIONFORMULAS_OFFSET))(this);
		}

		::System::Void set_CombinationFormulas(::System::Collections::Generic::IReadOnlyList_1<::HFKCLBIJKKM>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::HFKCLBIJKKM>*))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_SET_COMBINATIONFORMULAS_OFFSET))(this, a1);
		}

		::System::UInt32 get_RoundConfigRevision()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_GET_ROUNDCONFIGREVISION_OFFSET))(this);
		}

		::System::Void set_RoundConfigRevision(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_SET_ROUNDCONFIGREVISION_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow get_VictoryFlow()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_GET_VICTORYFLOW_OFFSET))(this);
		}

		::System::Void set_VictoryFlow(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_SET_VICTORYFLOW_OFFSET))(this, a1);
		}

		::System::Void KKBLMMFCEOA(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, ::System::Int32))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_KKBLMMFCEOA_OFFSET))(this, a1, a2);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOKAGKGBNA_CLEAR_OFFSET))(this);
		}

	};
