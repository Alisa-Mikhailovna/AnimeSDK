#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingPauseReason.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingStateChange.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingVictoryFlow.h"
#include "unitysdk/FEHNKOKLIEA.h"
#include "unitysdk/HFKCLBIJKKM.h"
class AAGLMGHJDII;
class ACANEDECOGC;
class AEBOHHAHKCI;
class AFAJNBEALGP;
class APFLEBPPFBN;
class BBICKONNEEJ;
class BEAHMPPJBEN;
class BEAIEJEMBNL;
class BMJNHNJGDDC;
class CAIHLOPFFLD;
class CDJHPNHAHFL;
class CFJHHJIGLNI;
class CILLDIMPAIN;
class CJKLKHJLGCH;
class CKECKEGKIMJ;
class CNNGOIJMPCP;
class DBBPCBJDMCD;
class EAEIDAPPMOM;
class ECJCDMMAKAK;
class EGAHIHLIIFL;
class EHDPEDPMHAP;
class EMCFJMDEADI;
class ENGCILFEIDN;
class EOKBDDNBFDN;
class EONJAJLLPEI;
class FCOJPEGEIEI;
class FGHFMHMNEKJ;
class GHEOLDHJHBP;
class GKIINBFJBKC;
class HCCCPHGGKBJ;
class IEIHLLHLGCK;
class IHOCHAPACGD;
class IODJJCIKGMD;
class KBFDINGNAHH;
class KBHNJALDILB;
class KEGNPEGPLPM;
class KIOKAGKGBNA;
class LCFCELMIGKC;
class LJOFKHCIOBL;
class LLAJMFHDHNK;
class MMLFLECBDOA;
class NGHNHALBLIC;
class NJKFCOIBIOK;
class NKDPODLDKDA;
class OMALHIKKDIJ;
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingBoard; }
namespace RPG::GameCore { class BangbooVsChenlingGlobalConfig; }
namespace RPG::GameCore { class BangbooVsChenlingLevelConfig; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define KEAFPDJLPEK_AGONOLBFBNJ_OFFSET UNITYSDK_OFFSET(0xC2E3380)
#define KEAFPDJLPEK_AKGFKKFCODE_OFFSET UNITYSDK_OFFSET(0xC2E3A20)
#define KEAFPDJLPEK_ALLOKFKHAOD_OFFSET UNITYSDK_OFFSET(0xC2E2070)
#define KEAFPDJLPEK_BCMGCFPKNAB_OFFSET UNITYSDK_OFFSET(0xC2E3630)
#define KEAFPDJLPEK_BEICHDDJECM_OFFSET UNITYSDK_OFFSET(0xC2E3460)
#define KEAFPDJLPEK_CIPFKAFPAHK_OFFSET UNITYSDK_OFFSET(0xC2E3730)
#define KEAFPDJLPEK_CTOR_OFFSET UNITYSDK_OFFSET(0xC2E2080)
#define KEAFPDJLPEK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2E4E20)
#define KEAFPDJLPEK_FLLIHEDLLOK_OFFSET UNITYSDK_OFFSET(0xC2E3920)
#define KEAFPDJLPEK_GBONHHAHDGF_OFFSET UNITYSDK_OFFSET(0xC2E4310)
#define KEAFPDJLPEK_GET_ACTIONSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1F40)
#define KEAFPDJLPEK_GET_AIMSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1F70)
#define KEAFPDJLPEK_GET_AUDIOSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1F00)
#define KEAFPDJLPEK_GET_AURASERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1EC0)
#define KEAFPDJLPEK_GET_BATTLEDIALOGUESERVICE_OFFSET UNITYSDK_OFFSET(0xC2E2030)
#define KEAFPDJLPEK_GET_BOARDARCHIVECAPTURESERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1E70)
#define KEAFPDJLPEK_GET_BOARDARCHIVERESTORESERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1E80)
#define KEAFPDJLPEK_GET_BOARDSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1E60)
#define KEAFPDJLPEK_GET_BVCTIMESERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1E50)
#define KEAFPDJLPEK_GET_CAMERASHAKESERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1F10)
#define KEAFPDJLPEK_GET_CARDSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1FA0)
#define KEAFPDJLPEK_GET_COMBATSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1F20)
#define KEAFPDJLPEK_GET_COMBINESERVICE_OFFSET UNITYSDK_OFFSET(0xC2E2040)
#define KEAFPDJLPEK_GET_CONTEXTS_OFFSET UNITYSDK_OFFSET(0xC2E1DF0)
#define KEAFPDJLPEK_GET_DEPLOYMENTSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1FB0)
#define KEAFPDJLPEK_GET_EFFECTHINTSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1EF0)
#define KEAFPDJLPEK_GET_EMOTIONSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1F50)
#define KEAFPDJLPEK_GET_ENERGYSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1ED0)
#define KEAFPDJLPEK_GET_EVENTHUB_OFFSET UNITYSDK_OFFSET(0xC2E1E30)
#define KEAFPDJLPEK_GET_FINALHIGHLIGHTSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E2010)
#define KEAFPDJLPEK_GET_FLOWSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1FC0)
#define KEAFPDJLPEK_GET_GAMEPARAM_OFFSET UNITYSDK_OFFSET(0xC2E1E00)
#define KEAFPDJLPEK_GET_GLOBALCONFIG_OFFSET UNITYSDK_OFFSET(0xC2E1E10)
#define KEAFPDJLPEK_GET_INTERACTIONSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E2050)
#define KEAFPDJLPEK_GET_MESSAGESERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1E20)
#define KEAFPDJLPEK_GET_PLAYBACKSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1FD0)
#define KEAFPDJLPEK_GET_POSTBATTLEPERFORMANCESERVICE_OFFSET UNITYSDK_OFFSET(0xC2E2020)
#define KEAFPDJLPEK_GET_PREFABSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1EB0)
#define KEAFPDJLPEK_GET_RECORDSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1F90)
#define KEAFPDJLPEK_GET_ROUTINERUNTIME_OFFSET UNITYSDK_OFFSET(0xC2E1F80)
#define KEAFPDJLPEK_GET_ROUTINESERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1F60)
#define KEAFPDJLPEK_GET_SPAWNSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1F30)
#define KEAFPDJLPEK_GET_SPAWNWARNINGSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1FF0)
#define KEAFPDJLPEK_GET_STATE_OFFSET UNITYSDK_OFFSET(0xC2E1E40)
#define KEAFPDJLPEK_GET_STOPSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E2060)
#define KEAFPDJLPEK_GET_TARGETSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1E90)
#define KEAFPDJLPEK_GET_TUTORIALSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E2000)
#define KEAFPDJLPEK_GET_VALUESERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1EA0)
#define KEAFPDJLPEK_GET_VIEWSERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1EE0)
#define KEAFPDJLPEK_GET_WAVESERVICE_OFFSET UNITYSDK_OFFSET(0xC2E1FE0)
#define KEAFPDJLPEK_HDJPMOAAFKO_OFFSET UNITYSDK_OFFSET(0xC2E3830)
#define KEAFPDJLPEK_HIABEBAFECE_OFFSET UNITYSDK_OFFSET(0xC2E38B0)
#define KEAFPDJLPEK_IFHHJPIBAIF_OFFSET UNITYSDK_OFFSET(0xC2E3C10)
#define KEAFPDJLPEK_JFELGCGMCJN_OFFSET UNITYSDK_OFFSET(0xC2E3990)
#define KEAFPDJLPEK_KLBOIMOMJHK_OFFSET UNITYSDK_OFFSET(0xC2E3580)
#define KEAFPDJLPEK_LIDGNDEOCCC_OFFSET UNITYSDK_OFFSET(0xC2E37B0)
#define KEAFPDJLPEK_MFDDAOAPNAN_OFFSET UNITYSDK_OFFSET(0xC2E4660)
#define KEAFPDJLPEK_MPMEGLOOICN_OFFSET UNITYSDK_OFFSET(0xC2E33E0)
#define KEAFPDJLPEK_OADMPMMBJKN_OFFSET UNITYSDK_OFFSET(0xC2E3B80)
#define KEAFPDJLPEK_PBJALOJJEIK_OFFSET UNITYSDK_OFFSET(0xC2E36C0)
#define KEAFPDJLPEK_PDONPKHBJEI_OFFSET UNITYSDK_OFFSET(0xC2E3D20)
#define KEAFPDJLPEK_PFGBNEDICPL_OFFSET UNITYSDK_OFFSET(0xC2E4D40)
#define KEAFPDJLPEK___CTOR_B__125_0_OFFSET UNITYSDK_OFFSET(0xC2E5290)

inline static constexpr unsigned int KEAFPDJLPEK_TypeDefinitionIndex = 82758;

	class KEAFPDJLPEK
	{
	public:
		::EMCFJMDEADI* _AimService_k__BackingField; // 0x90
		::ACANEDECOGC* _PrefabService_k__BackingField; // 0x98
		::BEAHMPPJBEN* _TutorialService_k__BackingField; // 0xA0
		::AAGLMGHJDII* _TargetService_k__BackingField; // 0xA8
		::NGHNHALBLIC* _FinalHighlightService_k__BackingField; // 0xB0
		::NJKFCOIBIOK* _MessageService_k__BackingField; // 0xB8
		::FCOJPEGEIEI* _CardService_k__BackingField; // 0xC0
		::ENGCILFEIDN* _BvcTimeService_k__BackingField; // 0xC8
		::RPG::GameCore::BangbooVsChenlingGlobalConfig* _GlobalConfig_k__BackingField; // 0xD0
		::IEIHLLHLGCK* _State_k__BackingField; // 0xD8
		::CFJHHJIGLNI* _RoutineRuntime_k__BackingField; // 0xE0
		::KIOKAGKGBNA* _GameParam_k__BackingField; // 0xE8
		::GHEOLDHJHBP* _AudioService_k__BackingField; // 0xF0
		::CKECKEGKIMJ* _EnergyService_k__BackingField; // 0xF8
		::APFLEBPPFBN* _ViewService_k__BackingField; // 0x100
		::DBBPCBJDMCD* _BattleDialogueService_k__BackingField; // 0x108
		::GKIINBFJBKC* _WaveService_k__BackingField; // 0x110
		::System::Action* PHGGFJBHJPG; // 0x118
		::System::Object* BNPMMEJGEDO; // 0x120
		::EOKBDDNBFDN* _ValueService_k__BackingField; // 0x128
		::AFAJNBEALGP* _SpawnService_k__BackingField; // 0x130
		::OMALHIKKDIJ* _ActionService_k__BackingField; // 0x138
		::CDJHPNHAHFL* _EmotionService_k__BackingField; // 0x140
		::KBFDINGNAHH* _PostBattlePerformanceService_k__BackingField; // 0x148
		::EGAHIHLIIFL* _EffectHintService_k__BackingField; // 0x150
		::EAEIDAPPMOM* _BoardArchiveRestoreService_k__BackingField; // 0x158
		::EONJAJLLPEI* _InteractionService_k__BackingField; // 0x160
		::LLAJMFHDHNK* _BoardService_k__BackingField; // 0x168
		::LCFCELMIGKC* _RecordService_k__BackingField; // 0x170
		::KBHNJALDILB* _AuraService_k__BackingField; // 0x178
		::MMLFLECBDOA* _CombineService_k__BackingField; // 0x180
		::NKDPODLDKDA* _SpawnWarningService_k__BackingField; // 0x188
		::CILLDIMPAIN* _Contexts_k__BackingField; // 0x190
		::FGHFMHMNEKJ* _CombatService_k__BackingField; // 0x198
		::EHDPEDPMHAP* _CameraShakeService_k__BackingField; // 0x1A0
		::CJKLKHJLGCH* _DeploymentService_k__BackingField; // 0x1A8
		::BEAIEJEMBNL* _RoutineService_k__BackingField; // 0x1B0
		::CAIHLOPFFLD* _FlowService_k__BackingField; // 0x1B8
		::HCCCPHGGKBJ* _StopService_k__BackingField; // 0x1C0
		::AEBOHHAHKCI* _EventHub_k__BackingField; // 0x1C8
		::IODJJCIKGMD* _BoardArchiveCaptureService_k__BackingField; // 0x1D0
		::BMJNHNJGDDC* _PlaybackService_k__BackingField; // 0x1D8
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange FMHOMIAIJJM; // 0x1E0
		::System::Void _ctor(::CILLDIMPAIN* a1, ::KIOKAGKGBNA* a2, ::RPG::GameCore::BangbooVsChenlingGlobalConfig* a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* a4, ::AEBOHHAHKCI* a5, ::IHOCHAPACGD* a6, ::KEGNPEGPLPM* a7)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::KIOKAGKGBNA*, ::RPG::GameCore::BangbooVsChenlingGlobalConfig*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard*, ::AEBOHHAHKCI*, ::IHOCHAPACGD*, ::KEGNPEGPLPM*))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::CILLDIMPAIN* get_Contexts()
		{
			return ((::CILLDIMPAIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_CONTEXTS_OFFSET))(this);
		}

		::KIOKAGKGBNA* get_GameParam()
		{
			return ((::KIOKAGKGBNA*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_GAMEPARAM_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingGlobalConfig* get_GlobalConfig()
		{
			return ((::RPG::GameCore::BangbooVsChenlingGlobalConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_GLOBALCONFIG_OFFSET))(this);
		}

		::NJKFCOIBIOK* get_MessageService()
		{
			return ((::NJKFCOIBIOK*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_MESSAGESERVICE_OFFSET))(this);
		}

		::AEBOHHAHKCI* get_EventHub()
		{
			return ((::AEBOHHAHKCI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_EVENTHUB_OFFSET))(this);
		}

		::IEIHLLHLGCK* get_State()
		{
			return ((::IEIHLLHLGCK*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_STATE_OFFSET))(this);
		}

		::ENGCILFEIDN* get_BvcTimeService()
		{
			return ((::ENGCILFEIDN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_BVCTIMESERVICE_OFFSET))(this);
		}

		::LLAJMFHDHNK* get_BoardService()
		{
			return ((::LLAJMFHDHNK*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_BOARDSERVICE_OFFSET))(this);
		}

		::IODJJCIKGMD* get_BoardArchiveCaptureService()
		{
			return ((::IODJJCIKGMD*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_BOARDARCHIVECAPTURESERVICE_OFFSET))(this);
		}

		::EAEIDAPPMOM* get_BoardArchiveRestoreService()
		{
			return ((::EAEIDAPPMOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_BOARDARCHIVERESTORESERVICE_OFFSET))(this);
		}

		::AAGLMGHJDII* get_TargetService()
		{
			return ((::AAGLMGHJDII*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_TARGETSERVICE_OFFSET))(this);
		}

		::EOKBDDNBFDN* get_ValueService()
		{
			return ((::EOKBDDNBFDN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_VALUESERVICE_OFFSET))(this);
		}

		::ACANEDECOGC* get_PrefabService()
		{
			return ((::ACANEDECOGC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_PREFABSERVICE_OFFSET))(this);
		}

		::KBHNJALDILB* get_AuraService()
		{
			return ((::KBHNJALDILB*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_AURASERVICE_OFFSET))(this);
		}

		::CKECKEGKIMJ* get_EnergyService()
		{
			return ((::CKECKEGKIMJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_ENERGYSERVICE_OFFSET))(this);
		}

		::APFLEBPPFBN* get_ViewService()
		{
			return ((::APFLEBPPFBN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_VIEWSERVICE_OFFSET))(this);
		}

		::EGAHIHLIIFL* get_EffectHintService()
		{
			return ((::EGAHIHLIIFL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_EFFECTHINTSERVICE_OFFSET))(this);
		}

		::GHEOLDHJHBP* get_AudioService()
		{
			return ((::GHEOLDHJHBP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_AUDIOSERVICE_OFFSET))(this);
		}

		::EHDPEDPMHAP* get_CameraShakeService()
		{
			return ((::EHDPEDPMHAP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_CAMERASHAKESERVICE_OFFSET))(this);
		}

		::FGHFMHMNEKJ* get_CombatService()
		{
			return ((::FGHFMHMNEKJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_COMBATSERVICE_OFFSET))(this);
		}

		::AFAJNBEALGP* get_SpawnService()
		{
			return ((::AFAJNBEALGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_SPAWNSERVICE_OFFSET))(this);
		}

		::OMALHIKKDIJ* get_ActionService()
		{
			return ((::OMALHIKKDIJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_ACTIONSERVICE_OFFSET))(this);
		}

		::CDJHPNHAHFL* get_EmotionService()
		{
			return ((::CDJHPNHAHFL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_EMOTIONSERVICE_OFFSET))(this);
		}

		::BEAIEJEMBNL* get_RoutineService()
		{
			return ((::BEAIEJEMBNL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_ROUTINESERVICE_OFFSET))(this);
		}

		::EMCFJMDEADI* get_AimService()
		{
			return ((::EMCFJMDEADI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_AIMSERVICE_OFFSET))(this);
		}

		::CFJHHJIGLNI* get_RoutineRuntime()
		{
			return ((::CFJHHJIGLNI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_ROUTINERUNTIME_OFFSET))(this);
		}

		::LCFCELMIGKC* get_RecordService()
		{
			return ((::LCFCELMIGKC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_RECORDSERVICE_OFFSET))(this);
		}

		::FCOJPEGEIEI* get_CardService()
		{
			return ((::FCOJPEGEIEI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_CARDSERVICE_OFFSET))(this);
		}

		::CJKLKHJLGCH* get_DeploymentService()
		{
			return ((::CJKLKHJLGCH*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_DEPLOYMENTSERVICE_OFFSET))(this);
		}

		::CAIHLOPFFLD* get_FlowService()
		{
			return ((::CAIHLOPFFLD*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_FLOWSERVICE_OFFSET))(this);
		}

		::BMJNHNJGDDC* get_PlaybackService()
		{
			return ((::BMJNHNJGDDC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_PLAYBACKSERVICE_OFFSET))(this);
		}

		::GKIINBFJBKC* get_WaveService()
		{
			return ((::GKIINBFJBKC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_WAVESERVICE_OFFSET))(this);
		}

		::NKDPODLDKDA* get_SpawnWarningService()
		{
			return ((::NKDPODLDKDA*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_SPAWNWARNINGSERVICE_OFFSET))(this);
		}

		::BEAHMPPJBEN* get_TutorialService()
		{
			return ((::BEAHMPPJBEN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_TUTORIALSERVICE_OFFSET))(this);
		}

		::NGHNHALBLIC* get_FinalHighlightService()
		{
			return ((::NGHNHALBLIC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_FINALHIGHLIGHTSERVICE_OFFSET))(this);
		}

		::KBFDINGNAHH* get_PostBattlePerformanceService()
		{
			return ((::KBFDINGNAHH*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_POSTBATTLEPERFORMANCESERVICE_OFFSET))(this);
		}

		::DBBPCBJDMCD* get_BattleDialogueService()
		{
			return ((::DBBPCBJDMCD*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_BATTLEDIALOGUESERVICE_OFFSET))(this);
		}

		::MMLFLECBDOA* get_CombineService()
		{
			return ((::MMLFLECBDOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_COMBINESERVICE_OFFSET))(this);
		}

		::EONJAJLLPEI* get_InteractionService()
		{
			return ((::EONJAJLLPEI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_INTERACTIONSERVICE_OFFSET))(this);
		}

		::HCCCPHGGKBJ* get_StopService()
		{
			return ((::HCCCPHGGKBJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GET_STOPSERVICE_OFFSET))(this);
		}

		::BBICKONNEEJ* ALLOKFKHAOD()
		{
			return ((::BBICKONNEEJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_ALLOKFKHAOD_OFFSET))(this);
		}

		::System::Boolean AGONOLBFBNJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_AGONOLBFBNJ_OFFSET))(this);
		}

		::System::Void MPMEGLOOICN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_MPMEGLOOICN_OFFSET))(this, a1);
		}

		::System::Void KLBOIMOMJHK(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_KLBOIMOMJHK_OFFSET))(this, a1);
		}

		::System::Void BEICHDDJECM(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_BEICHDDJECM_OFFSET))(this, a1);
		}

		::System::Void BCMGCFPKNAB(::System::Collections::Generic::IEnumerable_1<::CNNGOIJMPCP*>* a1, ::System::Collections::Generic::IEnumerable_1<::HFKCLBIJKKM>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::CNNGOIJMPCP*>*, ::System::Collections::Generic::IEnumerable_1<::HFKCLBIJKKM>*))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_BCMGCFPKNAB_OFFSET))(this, a1, a2);
		}

		::System::Void PBJALOJJEIK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_PBJALOJJEIK_OFFSET))(this, a1);
		}

		::System::Void CIPFKAFPAHK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_CIPFKAFPAHK_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode LIDGNDEOCCC(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason a1, ::FEHNKOKLIEA a2)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason, ::FEHNKOKLIEA))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_LIDGNDEOCCC_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode HDJPMOAAFKO(::FEHNKOKLIEA a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::FEHNKOKLIEA))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_HDJPMOAAFKO_OFFSET))(this, a1);
		}

		::System::Void HIABEBAFECE(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_HIABEBAFECE_OFFSET))(this, a1);
		}

		::System::Boolean FLLIHEDLLOK(::LJOFKHCIOBL* a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::LJOFKHCIOBL*, ::System::Boolean))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_FLLIHEDLLOK_OFFSET))(this, a1, a2);
		}

		::System::Boolean JFELGCGMCJN(::LJOFKHCIOBL* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::LJOFKHCIOBL*, ::System::String*))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_JFELGCGMCJN_OFFSET))(this, a1, a2);
		}

		::System::Boolean OADMPMMBJKN(::System::Int32 a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_OADMPMMBJKN_OFFSET))(this, a1, a2);
		}

		::System::Boolean IFHHJPIBAIF(::ECJCDMMAKAK* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::ECJCDMMAKAK*, ::System::String*))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_IFHHJPIBAIF_OFFSET))(this, a1, a2);
		}

		::System::Boolean AKGFKKFCODE(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_AKGFKKFCODE_OFFSET))(this, a1);
		}

		::System::Boolean PDONPKHBJEI(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow, ::System::String*))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_PDONPKHBJEI_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean MFDDAOAPNAN(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow, ::System::String*))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_MFDDAOAPNAN_OFFSET))(this, a1, a2, a3);
		}

		::System::Void PFGBNEDICPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_PFGBNEDICPL_OFFSET))(this);
		}

		::System::Boolean GBONHHAHDGF(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1, ::RPG::GameCore::BangbooVsChenlingLevelConfig* a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, ::System::String*))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_GBONHHAHDGF_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEAFPDJLPEK_DISPOSE_OFFSET))(this);
		}

		::System::Boolean __ctor_b__125_0(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + KEAFPDJLPEK___CTOR_B__125_0_OFFSET))(this, a1, a2);
		}

	};
