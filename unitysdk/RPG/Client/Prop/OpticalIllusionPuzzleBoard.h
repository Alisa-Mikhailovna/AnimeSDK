#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/Prop/OpticalIllusionDire.h"
#include "unitysdk/RPG/Client/Prop/OpticalIllusionPlane.h"
#include "unitysdk/RPG/Client/Prop/OpticalIllusionPuzzleBoard_PuzzlePhase.h"
#include "unitysdk/RPG/Client/Prop/PuzzleBoardBase.h"
#include "unitysdk/RPG/GameCore/CharacterMotionFlag.h"
#include "unitysdk/RPG/GameCore/PuzzleCustomEvent.h"
#include "unitysdk/RPG/GameCore/TargetFetchPuzzleEntityType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/RPG/Client/TriggerEffectCallbackParams.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
class FKPLNMJHANM;
class GKOBBBBPJKK;
class HHPKNCPMPOJ;
class OIHNHGCDONL;
class PKKNEBGOION;
namespace RPG::Client { class MirrormentValleyConfig; }
namespace RPG::Client { class MonoEffect; }
namespace RPG::Client { class VirtualCursor; }
namespace RPG::Client::Billboard { class BillboardNotifyParam; }
namespace RPG::Client::Prop { class OpticalIllusionCamera; }
namespace RPG::Client::Prop { class OpticalIllusionPuzzleCube; }
namespace RPG::Client::Prop { class OpticalIllusionPuzzleItem; }
namespace RPG::GameCore { class AdventureCharacterController; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class PlayNPCBubbleTalk; }
namespace RPG::GameCore { class PropInitPuzzle; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ABBHJGIIOIN_OFFSET UNITYSDK_OFFSET(0xF14AB00)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_AIFAEGHCGKG_OFFSET UNITYSDK_OFFSET(0xF147D60)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ALGFBOCCBMI_OFFSET UNITYSDK_OFFSET(0xF15A580)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ALOBGJIKMBH_OFFSET UNITYSDK_OFFSET(0xF14A8B0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_APBEAHIOFCE_OFFSET UNITYSDK_OFFSET(0xF14E920)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BCJCBMCGOFK_OFFSET UNITYSDK_OFFSET(0xF151F60)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BEJPOHIECNL_OFFSET UNITYSDK_OFFSET(0xF150A60)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BLFFNELJJFA_OFFSET UNITYSDK_OFFSET(0xF151510)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BMPBELPBPEG_OFFSET UNITYSDK_OFFSET(0xF14FFD0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CBEFIEHAEPP_OFFSET UNITYSDK_OFFSET(0xF149830)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF160150)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CHCGJJLHHMJ_OFFSET UNITYSDK_OFFSET(0xF14C340)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CHECKPOINTSOVERLAYONSCREEN_OFFSET UNITYSDK_OFFSET(0xF151D60)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CJALPLOLBPA_OFFSET UNITYSDK_OFFSET(0xF149710)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CKJOPHMNIMB_OFFSET UNITYSDK_OFFSET(0xF155550)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CKNFMOJIFNL_OFFSET UNITYSDK_OFFSET(0xF1560C0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CNFNONMPMKJ_OFFSET UNITYSDK_OFFSET(0xF14C8C0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CONVERTBOARDTOWORLDPOS_OFFSET UNITYSDK_OFFSET(0xF157390)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CONVERTWORLDTOBOARDPOS_OFFSET UNITYSDK_OFFSET(0xF14E530)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_COOGLDNKAIO_OFFSET UNITYSDK_OFFSET(0xF150050)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF15FD70)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DAFHJFOBHPM_OFFSET UNITYSDK_OFFSET(0xF154CD0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DDAMLIMCFDD_OFFSET UNITYSDK_OFFSET(0xF1553C0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DEHNAEDCLFI_OFFSET UNITYSDK_OFFSET(0xF155F90)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DGGLPBIDGBI_OFFSET UNITYSDK_OFFSET(0xF14D6F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DILBDGJHLIE_OFFSET UNITYSDK_OFFSET(0xF157460)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF149D30)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EECOFKBNIHD_OFFSET UNITYSDK_OFFSET(0xF1514B0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EFBGJGGOHCJ_OFFSET UNITYSDK_OFFSET(0xF15A2F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ENTERPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF14E0A0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EXITPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF14E0F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FBJOLGEHIIM_OFFSET UNITYSDK_OFFSET(0xF14FE10)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FFLOKCBPDPE_OFFSET UNITYSDK_OFFSET(0xF147C70)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FINDPATH_OFFSET UNITYSDK_OFFSET(0xF15ADC0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FMEDKILKDNA_OFFSET UNITYSDK_OFFSET(0xF14AA60)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FOGGEPIAOGG_OFFSET UNITYSDK_OFFSET(0xF1498F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FOPOAKOBJDF_OFFSET UNITYSDK_OFFSET(0xF14E600)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GAGIIJKAJGC_OFFSET UNITYSDK_OFFSET(0xF15A5F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GBJNMPHLCDC_OFFSET UNITYSDK_OFFSET(0xF154A00)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GCMELCAAPIF_OFFSET UNITYSDK_OFFSET(0xF152420)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETENTITY_OFFSET UNITYSDK_OFFSET(0xF14C950)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETIGNORECOVERPOS_OFFSET UNITYSDK_OFFSET(0xF15A6E0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETORTHOGRAPHICSIZE_OFFSET UNITYSDK_OFFSET(0xF14E300)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_GOLDGEARASSET_OFFSET UNITYSDK_OFFSET(0xF15FCF0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_HOVERITEM_OFFSET UNITYSDK_OFFSET(0xF15FCB0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_OPCOUNT_OFFSET UNITYSDK_OFFSET(0xF15FD30)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xF15FC90)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_REACHPOINT_OFFSET UNITYSDK_OFFSET(0xF15FD50)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_SELECTITEM_OFFSET UNITYSDK_OFFSET(0xF15FCD0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_SILVERGEARASSET_OFFSET UNITYSDK_OFFSET(0xF15FD10)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GFPJBOAEOOB_OFFSET UNITYSDK_OFFSET(0xF157630)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GJIKNBCKGMM_OFFSET UNITYSDK_OFFSET(0xF14E410)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GLKLCOOKDNE_OFFSET UNITYSDK_OFFSET(0xF1492A0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HASIGNORECOVERCUBES_OFFSET UNITYSDK_OFFSET(0xF15A680)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBAPOFIFGEH_OFFSET UNITYSDK_OFFSET(0xF155EF0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBHHOGFPOHF_OFFSET UNITYSDK_OFFSET(0xF154F10)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBMIIPBGBMF_OFFSET UNITYSDK_OFFSET(0xF1523B0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HFKDDIPAGJF_OFFSET UNITYSDK_OFFSET(0xF14E9F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HIGPFKOHPGG_OFFSET UNITYSDK_OFFSET(0xF159F80)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HLHBHPEAEGJ_OFFSET UNITYSDK_OFFSET(0xF1548A0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_IJLOOFFCKNE_OFFSET UNITYSDK_OFFSET(0xF14E3D0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF147480)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF14C9A0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ISPUZZLESTART_OFFSET UNITYSDK_OFFSET(0xF14C9F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JBEMPOILJND_OFFSET UNITYSDK_OFFSET(0xF14F920)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JDBMLIHJBEN_OFFSET UNITYSDK_OFFSET(0xF154FC0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JLNIGCAONIP_OFFSET UNITYSDK_OFFSET(0xF15E9C0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JPJAKEJEIFH_OFFSET UNITYSDK_OFFSET(0xF15A020)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KAJFHHBFPEM_OFFSET UNITYSDK_OFFSET(0xF14B020)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KENBPCPMPGC_OFFSET UNITYSDK_OFFSET(0xF147F80)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KGCLOCMLGNC_OFFSET UNITYSDK_OFFSET(0xF1529F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KNKLHEPPFDM_OFFSET UNITYSDK_OFFSET(0xF14A820)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KPBDEHDHEOI_OFFSET UNITYSDK_OFFSET(0xF155CF0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_LFGAAMFJIDB_OFFSET UNITYSDK_OFFSET(0xF14C5D0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MAEEOHBKCKE_OFFSET UNITYSDK_OFFSET(0xF15A510)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MAHOLIEGOLP_OFFSET UNITYSDK_OFFSET(0xF153140)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MBGOBLAJPOJ_OFFSET UNITYSDK_OFFSET(0xF15A100)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MFNBDDBJGNE_OFFSET UNITYSDK_OFFSET(0xF154EA0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MGIOMAANHPB_OFFSET UNITYSDK_OFFSET(0xF150E20)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MHILHBNJGAC_OFFSET UNITYSDK_OFFSET(0xF1572B0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MHLAJOMDJOG_OFFSET UNITYSDK_OFFSET(0xF14DC20)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MIMOGMGHMHL_OFFSET UNITYSDK_OFFSET(0xF14C830)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MJJPLCLFKMH_OFFSET UNITYSDK_OFFSET(0xF155B80)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MOVEITEMASYNC_OFFSET UNITYSDK_OFFSET(0xF156F70)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NGHPCIPPINA_OFFSET UNITYSDK_OFFSET(0xF14CA80)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NMPBMKGIIJE_OFFSET UNITYSDK_OFFSET(0xF15A240)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NOILEDADCLA_OFFSET UNITYSDK_OFFSET(0xF155740)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OCFKLGFHKAC_OFFSET UNITYSDK_OFFSET(0xF14FF50)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ODJPJPIDEIJ_OFFSET UNITYSDK_OFFSET(0xF14AA00)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OJBCHNAKOHK_OFFSET UNITYSDK_OFFSET(0xF150470)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ONHCLBEFLOJ_OFFSET UNITYSDK_OFFSET(0xF157FA0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OOMOGLMNKMK_OFFSET UNITYSDK_OFFSET(0xF14A930)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PENAMDBIDLA_OFFSET UNITYSDK_OFFSET(0xF148E20)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PGMEGIAGOLL_OFFSET UNITYSDK_OFFSET(0xF1515E0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PIFPMJCEBMK_OFFSET UNITYSDK_OFFSET(0xF15E930)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PLIONAKOBGG_OFFSET UNITYSDK_OFFSET(0xF14BDB0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PPLOKBOAEID_OFFSET UNITYSDK_OFFSET(0xF14CC00)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_REMOVEEFFECT_OFFSET UNITYSDK_OFFSET(0xF1509C0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_RESETORTHOGRAPHICCAMERA_OFFSET UNITYSDK_OFFSET(0xF14E1E0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF14C3E0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ROTATEITEM_OFFSET UNITYSDK_OFFSET(0xF152630)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SETNPCBUBBLETALK_OFFSET UNITYSDK_OFFSET(0xF150170)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_GOLDGEARASSET_OFFSET UNITYSDK_OFFSET(0xF15FD00)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_HOVERITEM_OFFSET UNITYSDK_OFFSET(0xF15FCC0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_OPCOUNT_OFFSET UNITYSDK_OFFSET(0xF15FD40)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_PHASE_OFFSET UNITYSDK_OFFSET(0xF15FCA0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_REACHPOINT_OFFSET UNITYSDK_OFFSET(0xF15FD60)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_SELECTITEM_OFFSET UNITYSDK_OFFSET(0xF15FCE0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_SILVERGEARASSET_OFFSET UNITYSDK_OFFSET(0xF15FD20)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF14ABC0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SWITCHCAMERAANCHOR_OFFSET UNITYSDK_OFFSET(0xF14E260)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF14D4D0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_TRIGGEREFFECT_OFFSET UNITYSDK_OFFSET(0xF1506F0)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_UPDATE_OFFSET UNITYSDK_OFFSET(0xF14CA30)

namespace RPG::Client::Prop
{
	inline static constexpr unsigned int OpticalIllusionPuzzleBoard_TypeDefinitionIndex = 83342;

	class OpticalIllusionPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase
	{
	public:
		::UnityEngine::Object* JKODBCHAPIE; // 0x48
		::UnityEngine::GameObject* IFLOMLFLGBG; // 0x50
		::RPG::Client::Prop::OpticalIllusionPuzzleBoard_PuzzlePhase _Phase_k__BackingField; // 0x58
		::System::Byte _padding0[0x4];
		::PKKNEBGOION* NHDNONDMDCF; // 0x60
		::System::Boolean GFAMGLFOMGI; // 0x68
		::System::Boolean KBJACNAMHBA; // 0x69
		::System::Byte _padding1[0x6];
		::Il2CppArray<::RPG::Client::Prop::OpticalIllusionPuzzleCube*>* CCAPCKJHLOE; // 0x70
		::Il2CppArray<::RPG::Client::Prop::OpticalIllusionPuzzleItem*>* GCIKKMGIPIO; // 0x78
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Collider*, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*>* AHDEONMPMHE; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::RPG::Client::Prop::OpticalIllusionPuzzleCube*>*>* MDJLDCNGLCC; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::RPG::Client::Prop::OpticalIllusionPuzzleCube*>*>* ALFFLMNKFJN; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::RPG::Client::Prop::OpticalIllusionPuzzleCube*>* IADBNPJFMEG; // 0x98
		::GKOBBBBPJKK* CONIDCGICDD; // 0xA0
		::RPG::GameCore::GameEntity* JCCHOIPFHHD; // 0xA8
		::RPG::GameCore::AdventureCharacterController* HFBBBNLCIHN; // 0xB0
		::RPG::Client::Prop::OpticalIllusionPuzzleItem* _HoverItem_k__BackingField; // 0xB8
		::RPG::Client::Prop::OpticalIllusionPuzzleItem* _SelectItem_k__BackingField; // 0xC0
		::RPG::Client::Prop::OpticalIllusionDire FGNJDDKGHIF; // 0xC8
		::UnityEngine::Vector3 NPHFNMFEGMH; // 0xCC
		::System::Boolean LLLFONGLIPE; // 0xD8
		::System::Byte _padding2[0x3];
		::System::Single IEKJLLHKOFA; // 0xDC
		::System::Single FBONMFPMGME; // 0xE0
		::System::Single OHLCEAMNLDG; // 0xE4
		::UnityEngine::Coroutine* HPMNPIFGHBM; // 0xE8
		::System::Single BAEPHMOKCIA; // 0xF0
		::System::Single GDDJJEPKLEF; // 0xF4
		::RPG::Client::Prop::OpticalIllusionPuzzleItem* MirrorItem; // 0xF8
		::UnityEngine::Vector3 FNBCCKMKAHN; // 0x100
		::UnityEngine::Vector3 ALKKGENMJMH; // 0x10C
		::UnityEngine::Vector3 HPFNIIIGIDG; // 0x118
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* GMHMONEFEKD; // 0x128
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* BDCNFLBLEAO; // 0x130
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* GBGMBFPFCKO; // 0x138
		::UnityEngine::Vector3 GGHANMBEFML; // 0x140
		::System::Byte _padding4[0x4];
		::System::Collections::Generic::HashSet_1<::System::UInt32>* MEDOLNCILMF; // 0x150
		::System::Boolean JGJJBDFAFIN; // 0x158
		::System::Byte _padding5[0x7];
		::RPG::Client::VirtualCursor* GNGEFFIBCMO; // 0x160
		::System::Boolean FDLGENCFKDD; // 0x168
		::System::Byte _padding6[0x3];
		::System::Int32 JIBJKHCJFBJ; // 0x16C
		::System::Int32 HHJKKIMFJAI; // 0x170
		::System::Int32 HBDPPIJNGOO; // 0x174
		::System::Int32 GJLINPFBDAN; // 0x178
		::System::Boolean HHAODJLIPAE; // 0x17C
		::System::Byte _padding7[0x3];
		::UnityEngine::GameObject* _GoldGearAsset_k__BackingField; // 0x180
		::UnityEngine::GameObject* _SilverGearAsset_k__BackingField; // 0x188
		::OIHNHGCDONL* NOHHGLPGAFK; // 0x190
		::RPG::Client::Billboard::BillboardNotifyParam* BOPNPNJENII; // 0x198
		::RPG::GameCore::PlayNPCBubbleTalk* AKHJFPLFOJB; // 0x1A0
		::System::Single MOEIIILKPFP; // 0x1A8
		::System::UInt32 OMBHPKJCIHJ; // 0x1AC
		::System::Single BJMGPMDLOPO; // 0x1B0
		::System::Boolean NMKAFOFBAFA; // 0x1B4
		::System::Byte _padding8[0x3];
		::System::Int32 NDMGHHDMPAN; // 0x1B8
		::System::Single JKMMDKFNOEB; // 0x1BC
		::System::Single LFDPJHAPBED; // 0x1C0
		::System::Single EPNJMCDPJDG; // 0x1C4
		::UnityEngine::Vector3 PFBFFIMPNBL; // 0x1C8
		::System::Byte _padding9[0x4];
		::Il2CppArray<::UnityEngine::RaycastHit>* LIEMGOHMCCD; // 0x1D8
		::System::Int32 _OpCount_k__BackingField; // 0x1E0
		::System::Int32 _ReachPoint_k__BackingField; // 0x1E4
		::UnityEngine::Vector3 PlayerStartPosition; // 0x1E8
		::UnityEngine::Quaternion PlayerStartRotation; // 0x1F4
		::RPG::GameCore::CharacterMotionFlag PlayerMotion; // 0x204
		::System::Single PlayerSpeedRate; // 0x208
		::System::Byte _padding10[0x4];
		::Il2CppArray<::UnityEngine::Vector3>* DesignPaths; // 0x210
		::RPG::Client::Prop::OpticalIllusionPlane MirrorPlane; // 0x218
		::UnityEngine::Vector3 CameraPosition; // 0x21C
		::UnityEngine::Quaternion CameraRotation; // 0x228
		::System::Single OrthographicSize; // 0x238
		::System::Byte _padding11[0x4];
		::Il2CppArray<::RPG::Client::Prop::OpticalIllusionCamera*>* CameraAnchors; // 0x240
		::System::Boolean IsSpecialMode; // 0x248
		::System::Byte _padding12[0x7];
		::FKPLNMJHANM* BHJDJDPLCLP; // 0x250
		::System::Int32 KBDPMBDJIOF; // 0x258
		::System::UInt32 LCAOJIDMINA; // 0x25C
		::System::Int32 HFOIDBJPGIL; // 0x260
		::System::Byte _padding13[0x4];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FIIICPCKMGM; // 0x268
		static ::System::String** StaticGet_SOUND_ITEM_SELECT()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3A50);
		}

		static ::System::String** StaticGet_SOUND_MIRROR_MOVE_BLOCK()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3A58);
		}

		static ::System::String** StaticGet_SOUND_ITEM_MOVE_BLOCK()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3A60);
		}

		static ::System::String** StaticGet_GAME_KEY()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3A68);
		}

		static ::System::String** StaticGet_SOUND_ITEM_MOVE_COLLIDE()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3A70);
		}

		static ::System::String** StaticGet_SOUND_MIRROR_MOVE_START()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3A78);
		}

		static ::System::String** StaticGet_SOUND_MIRROR_MOVE_END()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3A80);
		}

		static ::System::String** StaticGet_START_SOUND()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3A88);
		}

		static ::System::String** StaticGet_BUBBLE_UNIQUE_NAME()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3A90);
		}

		static ::RPG::Client::MirrormentValleyConfig** StaticGet_MirrorValleyConfig()
		{
			return (::RPG::Client::MirrormentValleyConfig**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3A98);
		}

		static ::System::String** StaticGet_SOUND_WAY_PASS()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3AA0);
		}

		static ::System::String** StaticGet_END_SOUND()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3AA8);
		}

		static ::System::String** StaticGet_CONFIRM_DIALOG_NAME()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3AB0);
		}

		static ::System::String** StaticGet_POST_PROCESS_ASSET()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3AB8);
		}

		static ::System::String** StaticGet_GUIDE_DIALOG_NAME()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x3AC0);
		}

		static ::System::UInt32* StaticGet_CLOCK_BOY_ID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x2E90);
		}

		static ::System::Single* StaticGet_OverlayEpsilon()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x2E94);
		}

		static ::System::Single* StaticGet_FloatEpsilon()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x2E98);
		}

		static ::System::Single* StaticGet_RotateStep()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.Client.Prop", "OpticalIllusionPuzzleBoard")->GetStaticField(0x2E9C);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CCTOR_OFFSET))();
		}

		::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_INITPUZZLE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DISPOSE_OFFSET))(this);
		}

		::System::Void StartPuzzle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_STARTPUZZLE_OFFSET))(this);
		}

		::System::Void ResetPuzzle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_RESETPUZZLE_OFFSET))(this);
		}

		::RPG::GameCore::GameEntity* GetEntity(::RPG::GameCore::TargetFetchPuzzleEntityType a1)
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID, ::RPG::GameCore::TargetFetchPuzzleEntityType))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETENTITY_OFFSET))(this, a1);
		}

		::System::Boolean IsPuzzleFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ISPUZZLEFINISH_OFFSET))(this);
		}

		::System::Boolean IsPuzzleStart()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ISPUZZLESTART_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_UPDATE_OFFSET))(this);
		}

		::System::Void TickPuzzle(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_TICKPUZZLE_OFFSET))(this, a1);
		}

		::System::Void EnterPerformance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ENTERPERFORMANCE_OFFSET))(this);
		}

		::System::Void ExitPerformance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EXITPERFORMANCE_OFFSET))(this);
		}

		::System::Void ResetOrthographicCamera(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_RESETORTHOGRAPHICCAMERA_OFFSET))(this, a1);
		}

		::System::Boolean SwitchCameraAnchor(::System::Int32 a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SWITCHCAMERAANCHOR_OFFSET))(this, a1, a2);
		}

		::System::Void DGGLPBIDGBI(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DGGLPBIDGBI_OFFSET))(this, a1);
		}

		::System::Single IJLOOFFCKNE()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_IJLOOFFCKNE_OFFSET))(this);
		}

		::System::Void MHLAJOMDJOG(::RPG::GameCore::PuzzleCustomEvent a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::PuzzleCustomEvent))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MHLAJOMDJOG_OFFSET))(this, a1);
		}

		::System::Void PLIONAKOBGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PLIONAKOBGG_OFFSET))(this);
		}

		::System::Void GJIKNBCKGMM(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GJIKNBCKGMM_OFFSET))(this, a1);
		}

		::System::Void OOMOGLMNKMK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OOMOGLMNKMK_OFFSET))(this);
		}

		::System::Void LFGAAMFJIDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_LFGAAMFJIDB_OFFSET))(this);
		}

		::System::Single GetOrthographicSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETORTHOGRAPHICSIZE_OFFSET))(this);
		}

		::System::Void GLKLCOOKDNE(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GLKLCOOKDNE_OFFSET))(this, a1);
		}

		::System::Void PENAMDBIDLA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PENAMDBIDLA_OFFSET))(this);
		}

		::System::Void HFKDDIPAGJF(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HFKDDIPAGJF_OFFSET))(this, a1);
		}

		::System::Void CNFNONMPMKJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CNFNONMPMKJ_OFFSET))(this);
		}

		::System::Void AIFAEGHCGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_AIFAEGHCGKG_OFFSET))(this);
		}

		::System::Void MIMOGMGHMHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MIMOGMGHMHL_OFFSET))(this);
		}

		::System::Void JBEMPOILJND(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JBEMPOILJND_OFFSET))(this, a1);
		}

		::System::Void FBJOLGEHIIM(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FBJOLGEHIIM_OFFSET))(this, a1);
		}

		::System::Void OCFKLGFHKAC(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OCFKLGFHKAC_OFFSET))(this, a1);
		}

		::System::Void BMPBELPBPEG(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BMPBELPBPEG_OFFSET))(this, a1);
		}

		::System::Void COOGLDNKAIO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_COOGLDNKAIO_OFFSET))(this, a1);
		}

		::System::Void ODJPJPIDEIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ODJPJPIDEIJ_OFFSET))(this);
		}

		::System::Void SetNpcBubbleTalk(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SETNPCBUBBLETALK_OFFSET))(this, a1);
		}

		::RPG::Client::Billboard::BillboardNotifyParam* OJBCHNAKOHK(::RPG::GameCore::GameEntity* a1)
		{
			return ((::RPG::Client::Billboard::BillboardNotifyParam*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_OJBCHNAKOHK_OFFSET))(this, a1);
		}

		::System::Void CJALPLOLBPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CJALPLOLBPA_OFFSET))(this);
		}

		::System::Void KNKLHEPPFDM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KNKLHEPPFDM_OFFSET))(this);
		}

		::System::Void TriggerEffect(::System::String* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Nullable_1<::UnityEngine::Vector3> a4, ::System::String* a5, ::UnityEngine::Transform* a6, ::System::Boolean a7, ::System::Action_2<::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams>* a8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Action_2<::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_TRIGGEREFFECT_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Void RemoveEffect(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_REMOVEEFFECT_OFFSET))(this, a1);
		}

		::System::Void BEJPOHIECNL(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BEJPOHIECNL_OFFSET))(this, a1);
		}

		::System::Void EECOFKBNIHD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EECOFKBNIHD_OFFSET))(this);
		}

		::System::Void BLFFNELJJFA(::System::Collections::Generic::List_1<::HHPKNCPMPOJ*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::HHPKNCPMPOJ*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BLFFNELJJFA_OFFSET))(this, a1);
		}

		::System::Void PGMEGIAGOLL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PGMEGIAGOLL_OFFSET))(this);
		}

		::System::Boolean CheckPointsOverlayOnScreen(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CHECKPOINTSOVERLAYONSCREEN_OFFSET))(this, a1, a2);
		}

		::System::Void PPLOKBOAEID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PPLOKBOAEID_OFFSET))(this);
		}

		::System::Void GCMELCAAPIF(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GCMELCAAPIF_OFFSET))(this, a1);
		}

		::System::Void HBMIIPBGBMF(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBMIIPBGBMF_OFFSET))(this, a1);
		}

		::System::Void FMEDKILKDNA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FMEDKILKDNA_OFFSET))(this);
		}

		::System::Boolean HLHBHPEAEGJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HLHBHPEAEGJ_OFFSET))(this);
		}

		::RPG::Client::Prop::OpticalIllusionPuzzleItem* BCJCBMCGOFK()
		{
			return ((::RPG::Client::Prop::OpticalIllusionPuzzleItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_BCJCBMCGOFK_OFFSET))(this);
		}

		::System::Void CBEFIEHAEPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CBEFIEHAEPP_OFFSET))(this);
		}

		::System::Void ABBHJGIIOIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ABBHJGIIOIN_OFFSET))(this);
		}

		::System::Void GBJNMPHLCDC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GBJNMPHLCDC_OFFSET))(this);
		}

		::System::Void DAFHJFOBHPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DAFHJFOBHPM_OFFSET))(this);
		}

		::System::Void MFNBDDBJGNE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MFNBDDBJGNE_OFFSET))(this, a1);
		}

		::System::Void CHCGJJLHHMJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CHCGJJLHHMJ_OFFSET))(this);
		}

		::System::Void FOGGEPIAOGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FOGGEPIAOGG_OFFSET))(this);
		}

		::System::Void ALOBGJIKMBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ALOBGJIKMBH_OFFSET))(this);
		}

		::System::Void NGHPCIPPINA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NGHPCIPPINA_OFFSET))(this);
		}

		::RPG::Client::Prop::OpticalIllusionPuzzleItem* JDBMLIHJBEN()
		{
			return ((::RPG::Client::Prop::OpticalIllusionPuzzleItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JDBMLIHJBEN_OFFSET))(this);
		}

		::System::Void HBHHOGFPOHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBHHOGFPOHF_OFFSET))(this);
		}

		::UnityEngine::Vector3 DDAMLIMCFDD()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DDAMLIMCFDD_OFFSET))(this);
		}

		::System::Void CKJOPHMNIMB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CKJOPHMNIMB_OFFSET))(this);
		}

		::System::Void NOILEDADCLA(::UnityEngine::Vector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NOILEDADCLA_OFFSET))(this, a1);
		}

		::System::Void MJJPLCLFKMH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MJJPLCLFKMH_OFFSET))(this);
		}

		::System::Void KPBDEHDHEOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KPBDEHDHEOI_OFFSET))(this);
		}

		::System::Void HBAPOFIFGEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HBAPOFIFGEH_OFFSET))(this);
		}

		::System::Void DEHNAEDCLFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DEHNAEDCLFI_OFFSET))(this);
		}

		::System::Void KGCLOCMLGNC(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, ::RPG::Client::Prop::OpticalIllusionDire a2, ::System::Single a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KGCLOCMLGNC_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void MoveItemAsync(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, ::RPG::Client::Prop::OpticalIllusionDire a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MOVEITEMASYNC_OFFSET))(this, a1, a2, a3);
		}

		::System::Collections::IEnumerator* MHILHBNJGAC(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, ::RPG::Client::Prop::OpticalIllusionDire a2, ::System::Single a3, ::System::Single a4)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MHILHBNJGAC_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void MAHOLIEGOLP(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MAHOLIEGOLP_OFFSET))(this, a1);
		}

		::System::Boolean GFPJBOAEOOB(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, ::RPG::Client::Prop::OpticalIllusionDire a2, ::System::Single a3, ::System::Single a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GFPJBOAEOOB_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean CKNFMOJIFNL(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, ::RPG::Client::Prop::OpticalIllusionDire a2, ::System::Single a3, ::System::Single a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::RPG::Client::Prop::OpticalIllusionDire, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CKNFMOJIFNL_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void RotateItem(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ROTATEITEM_OFFSET))(this, a1);
		}

		::System::Collections::IEnumerator* HIGPFKOHPGG(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HIGPFKOHPGG_OFFSET))(this, a1);
		}

		::System::Boolean ONHCLBEFLOJ(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ONHCLBEFLOJ_OFFSET))(this, a1, a2);
		}

		::System::Boolean JPJAKEJEIFH(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JPJAKEJEIFH_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KENBPCPMPGC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KENBPCPMPGC_OFFSET))(this);
		}

		::System::Void KAJFHHBFPEM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_KAJFHHBFPEM_OFFSET))(this, a1);
		}

		::System::Boolean MGIOMAANHPB(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MGIOMAANHPB_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 ConvertWorldToBoardPos(::UnityEngine::Vector3 a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CONVERTWORLDTOBOARDPOS_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 ConvertBoardToWorldPos(::UnityEngine::Vector3 a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_CONVERTBOARDTOWORLDPOS_OFFSET))(this, a1);
		}

		::System::UInt32 MBGOBLAJPOJ(::UnityEngine::Vector3 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MBGOBLAJPOJ_OFFSET))(this, a1);
		}

		::System::UInt32 FOPOAKOBJDF(::UnityEngine::Vector3 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FOPOAKOBJDF_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 NMPBMKGIIJE(::System::UInt32 a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_NMPBMKGIIJE_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 DILBDGJHLIE(::System::UInt32 a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_DILBDGJHLIE_OFFSET))(this, a1);
		}

		::UnityEngine::Vector2 EFBGJGGOHCJ(::System::UInt32 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_EFBGJGGOHCJ_OFFSET))(this, a1, a2);
		}

		::System::UInt32 APBEAHIOFCE(::System::UInt32 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_APBEAHIOFCE_OFFSET))(this, a1, a2);
		}

		::System::UInt32 MAEEOHBKCKE(::UnityEngine::Vector2 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_MAEEOHBKCKE_OFFSET))(this, a1);
		}

		::UnityEngine::Vector2 ALGFBOCCBMI(::System::UInt32 a1)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_ALGFBOCCBMI_OFFSET))(this, a1);
		}

		::System::Void GAGIIJKAJGC(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Color a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GAGIIJKAJGC_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean HasIgnoreCoverCubes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_HASIGNORECOVERCUBES_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetIgnoreCoverPos(::UnityEngine::Vector3 a1, ::System::UInt32 a2)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GETIGNORECOVERPOS_OFFSET))(this, a1, a2);
		}

		::System::Boolean FindPath(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Collections::Generic::List_1<::HHPKNCPMPOJ*>* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::HHPKNCPMPOJ*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FINDPATH_OFFSET))(this, a1, a2, a3);
		}

		::Il2CppArray<::System::UInt32>* JLNIGCAONIP(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* a4)
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_JLNIGCAONIP_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::UInt32 PIFPMJCEBMK(::UnityEngine::Vector3 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_PIFPMJCEBMK_OFFSET))(this, a1);
		}

		::RPG::Client::Prop::OpticalIllusionPuzzleBoard_PuzzlePhase get_Phase()
		{
			return ((::RPG::Client::Prop::OpticalIllusionPuzzleBoard_PuzzlePhase(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_PHASE_OFFSET))(this);
		}

		::System::Void set_Phase(::RPG::Client::Prop::OpticalIllusionPuzzleBoard_PuzzlePhase a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard_PuzzlePhase))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_PHASE_OFFSET))(this, a1);
		}

		::RPG::Client::Prop::OpticalIllusionPuzzleItem* get_HoverItem()
		{
			return ((::RPG::Client::Prop::OpticalIllusionPuzzleItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_HOVERITEM_OFFSET))(this);
		}

		::System::Void set_HoverItem(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_HOVERITEM_OFFSET))(this, a1);
		}

		::RPG::Client::Prop::OpticalIllusionPuzzleItem* get_SelectItem()
		{
			return ((::RPG::Client::Prop::OpticalIllusionPuzzleItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_SELECTITEM_OFFSET))(this);
		}

		::System::Void set_SelectItem(::RPG::Client::Prop::OpticalIllusionPuzzleItem* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Prop::OpticalIllusionPuzzleItem*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_SELECTITEM_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* get_GoldGearAsset()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_GOLDGEARASSET_OFFSET))(this);
		}

		::System::Void set_GoldGearAsset(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_GOLDGEARASSET_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* get_SilverGearAsset()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_SILVERGEARASSET_OFFSET))(this);
		}

		::System::Void set_SilverGearAsset(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_SILVERGEARASSET_OFFSET))(this, a1);
		}

		::System::Int32 get_OpCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_OPCOUNT_OFFSET))(this);
		}

		::System::Void set_OpCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_OPCOUNT_OFFSET))(this, a1);
		}

		::System::Int32 get_ReachPoint()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_GET_REACHPOINT_OFFSET))(this);
		}

		::System::Void set_ReachPoint(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_SET_REACHPOINT_OFFSET))(this, a1);
		}

		::System::Void FFLOKCBPDPE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_FFLOKCBPDPE_OFFSET))(this);
		}

	};
}
