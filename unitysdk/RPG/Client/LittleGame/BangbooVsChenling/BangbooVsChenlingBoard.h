#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingBoard_CameraType.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingStage.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/UnityEngine/Vector2.h"
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace RPG::Client { class PipelineCameraEngine; }
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingCellView; }
namespace RPG::GameCore { class BangbooVsChenlingGlobalConfig; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BJLJJLBDCMJ_OFFSET UNITYSDK_OFFSET(0xE7DFD40)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BLENDFROMBOSSTOGAMECAMERAASYNC_OFFSET UNITYSDK_OFFSET(0xE7DF320)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BLENDTOBOSSCAMERAASYNC_OFFSET UNITYSDK_OFFSET(0xE7DF1C0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BLENDTOGAMECAMERAASYNC_OFFSET UNITYSDK_OFFSET(0xE7DF120)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BLENDTOGAMECAMERA_OFFSET UNITYSDK_OFFSET(0xE7DF040)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BLENDTOREADYCAMERA_OFFSET UNITYSDK_OFFSET(0xE7DED30)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BLENDTOREWARDCAMERAASYNC_OFFSET UNITYSDK_OFFSET(0xE7DEC90)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BLENDTOREWARDCAMERA_OFFSET UNITYSDK_OFFSET(0xE7DEBB0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_CHOLMDMICLG_OFFSET UNITYSDK_OFFSET(0xE7DDAB0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_CKCBLKKPKJA_OFFSET UNITYSDK_OFFSET(0xE7E09C0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_COOGLDNKAIO_OFFSET UNITYSDK_OFFSET(0xE7E0970)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xE7E0A30)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_CUTTOGAMECAMERA_OFFSET UNITYSDK_OFFSET(0xE7DEA90)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_DELFFFFPOFG_OFFSET UNITYSDK_OFFSET(0xE7DE7B0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_DIDMJPDDJJP_OFFSET UNITYSDK_OFFSET(0xE7DE930)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_ENTERFIELDCHECKVIEW_OFFSET UNITYSDK_OFFSET(0xE7DEE10)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_EXITFIELDCHECKVIEW_OFFSET UNITYSDK_OFFSET(0xE7DEF20)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_FHBBFHIBNCD_OFFSET UNITYSDK_OFFSET(0xE7DF5D0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_FOBGLAGFJBE_OFFSET UNITYSDK_OFFSET(0xE7DE3E0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_CELLMESH_OFFSET UNITYSDK_OFFSET(0xE7DDB60)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_CELLROTATION_OFFSET UNITYSDK_OFFSET(0xE7DD8B0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xE7DD960)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_CELLSTATECOLORS_OFFSET UNITYSDK_OFFSET(0xE7DDB80)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_HASBOSSCAMERA_OFFSET UNITYSDK_OFFSET(0xE7DD970)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_ISFINALPUSHRESTORECOMPLETED_OFFSET UNITYSDK_OFFSET(0xE7DD9D0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_SHOWCHENLINGSPLASHEFFECT_OFFSET UNITYSDK_OFFSET(0xE7DDB20)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_SHOWUNITSHADOW_OFFSET UNITYSDK_OFFSET(0xE7DDB40)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GHCLGNBNOAA_OFFSET UNITYSDK_OFFSET(0xE7DEAE0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_HPOMJOHIFHN_OFFSET UNITYSDK_OFFSET(0xE7DDBA0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE7DDBF0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_JIKICKCKKOP_OFFSET UNITYSDK_OFFSET(0xE7DE4E0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_JOLBIKHJJEF_OFFSET UNITYSDK_OFFSET(0xE7DE450)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE7DFF90)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_NALEPHEJFLD_OFFSET UNITYSDK_OFFSET(0xE7DE1E0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_NPDLGAHFGOH_OFFSET UNITYSDK_OFFSET(0xE7DE5C0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_PLAYPREPARECAMERAMOVEMENTASYNC_OFFSET UNITYSDK_OFFSET(0xE7DEA00)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_POGPODBLAAK_OFFSET UNITYSDK_OFFSET(0xE7DE890)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_POSITIONTOWORLD_OFFSET UNITYSDK_OFFSET(0xE7E0400)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_RESTOREFINALPUSH_OFFSET UNITYSDK_OFFSET(0xE7DFDA0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_SET_CELLMESH_OFFSET UNITYSDK_OFFSET(0xE7DDB70)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_SET_CELLSTATECOLORS_OFFSET UNITYSDK_OFFSET(0xE7DDB90)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_SET_SHOWCHENLINGSPLASHEFFECT_OFFSET UNITYSDK_OFFSET(0xE7DDB30)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_SET_SHOWUNITSHADOW_OFFSET UNITYSDK_OFFSET(0xE7DDB50)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_STOPFINALPUSH_OFFSET UNITYSDK_OFFSET(0xE7DF4A0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_TRIGGERFINALPUSH_OFFSET UNITYSDK_OFFSET(0xE7DF690)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_TRYCONFIGURECELLSIZE_OFFSET UNITYSDK_OFFSET(0xE7E0380)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_TRYSCREENTOWORLD_OFFSET UNITYSDK_OFFSET(0xE7E0500)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_TRYWORLDTOCELL_OFFSET UNITYSDK_OFFSET(0xE7E0800)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_UNINITIALIZE_OFFSET UNITYSDK_OFFSET(0xE7DF3C0)
#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_WAITBOSSCAMERAHOLDASYNC_OFFSET UNITYSDK_OFFSET(0xE7DF260)

namespace RPG::Client::LittleGame::BangbooVsChenling
{
	inline static constexpr unsigned int BangbooVsChenlingBoard_TypeDefinitionIndex = 82548;

	class BangbooVsChenlingBoard : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* BangbooRoot; // 0x18
		::UnityEngine::Transform* ChenlingRoot; // 0x20
		::UnityEngine::Transform* ProjectileRoot; // 0x28
		::UnityEngine::Transform* CellRoot; // 0x30
		::UnityEngine::Transform* ReadyPreviewRoot; // 0x38
		::UnityEngine::Transform* LeftBottom; // 0x40
		::UnityEngine::Transform* LeftTop; // 0x48
		::UnityEngine::Transform* RightBottom; // 0x50
		::Cinemachine::CinemachineVirtualCamera* GameCamera; // 0x58
		::Cinemachine::CinemachineVirtualCamera* ReadyCamera; // 0x60
		::Cinemachine::CinemachineVirtualCamera* RewardCamera; // 0x68
		::Cinemachine::CinemachineVirtualCamera* BossCamera; // 0x70
		::UnityEngine::Transform* PlanarcadiaStageRoot; // 0x78
		::UnityEngine::Transform* AcademyStageRoot; // 0x80
		::UnityEngine::Transform* SeasideStageRoot; // 0x88
		::UnityEngine::Mesh* _PlanarcadiaCellMesh; // 0x90
		::UnityEngine::Mesh* _AcademyCellMesh; // 0x98
		::UnityEngine::Mesh* _SeasideCellMesh; // 0xA0
		::Il2CppArray<::System::Object*>* _StageCellColors; // 0xA8
		::UnityEngine::Transform* AudioListenerAnchor; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView*>* DBBBDCEEJMJ; // 0xB8
		::RPG::Client::PipelineCameraEngine* EGBDJHPFMCD; // 0xC0
		::System::Single OHJEJAINIJG; // 0xC8
		::System::Single IOJLOANBMFO; // 0xCC
		::System::Single ECDMFILEKPA; // 0xD0
		::System::Single EHKJPMCLNBF; // 0xD4
		::System::Single KHPPNJDDNIF; // 0xD8
		::System::Single BEKIAEIKHFO; // 0xDC
		::System::Single LFCJDIKCDED; // 0xE0
		::System::Int32 HOCMKCJFOAL; // 0xE4
		::System::Int32 EIKEAFGEPJK; // 0xE8
		::System::Single JDHLINNDIJD; // 0xEC
		::UnityEngine::Vector3 EKODGCDDPNI; // 0xF0
		::UnityEngine::Vector3 IBAKEMJHDJO; // 0xFC
		::UnityEngine::Vector3 HAJEIPEDJJF; // 0x108
		::UnityEngine::Vector3 LINNNDDKNBD; // 0x114
		::System::Boolean KGFIEBKNIIF; // 0x120
		::System::Boolean ODDIKNIAIBI; // 0x121
		::System::Boolean BHPKECAKADG; // 0x122
		::System::Byte _padding0[0x1];
		::System::Single EHHPKGOOOEN; // 0x124
		::System::Single PMKFGMBIKIA; // 0x128
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* PDMOOOIIGHP; // 0x130
		::UnityEngine::Vector3 ONIMMILIAEM; // 0x138
		::UnityEngine::Vector3 GPBIPOHEBFM; // 0x144
		::UnityEngine::Quaternion KILCIHCOBBK; // 0x150
		::UnityEngine::Quaternion ALCMIPCHIMM; // 0x160
		::UnityEngine::Vector3 FGLHGNLLLDE; // 0x170
		::UnityEngine::Quaternion IGENEFDNMPF; // 0x17C
		::UnityEngine::Vector3 EDJMGOEELPA; // 0x18C
		::UnityEngine::Quaternion AKJJFPGIDEF; // 0x198
		::System::Boolean _ShowChenlingSplashEffect_k__BackingField; // 0x1A8
		::System::Boolean _ShowUnitShadow_k__BackingField; // 0x1A9
		::System::Byte _padding2[0x6];
		::UnityEngine::Mesh* _CellMesh_k__BackingField; // 0x1B0
		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* _CellStateColors_k__BackingField; // 0x1B8
		// static const ::System::Object BMJJKBABABB; // 0x0
		// static const ::System::Object AGIDCMPCJFL; // 0x0
		// static const ::System::Object BKLIMDKKNIG; // 0x0
		// static const ::System::Object KPBLLMEGPKC; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_CTOR_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_CellRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_CELLROTATION_OFFSET))(this);
		}

		::System::Single get_CellSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_CELLSIZE_OFFSET))(this);
		}

		::System::Boolean get_HasBossCamera()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_HASBOSSCAMERA_OFFSET))(this);
		}

		::System::Boolean get_IsFinalPushRestoreCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_ISFINALPUSHRESTORECOMPLETED_OFFSET))(this);
		}

		::System::Boolean get_ShowChenlingSplashEffect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_SHOWCHENLINGSPLASHEFFECT_OFFSET))(this);
		}

		::System::Void set_ShowChenlingSplashEffect(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_SET_SHOWCHENLINGSPLASHEFFECT_OFFSET))(this, a1);
		}

		::System::Boolean get_ShowUnitShadow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_SHOWUNITSHADOW_OFFSET))(this);
		}

		::System::Void set_ShowUnitShadow(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_SET_SHOWUNITSHADOW_OFFSET))(this, a1);
		}

		::UnityEngine::Mesh* get_CellMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_CELLMESH_OFFSET))(this);
		}

		::System::Void set_CellMesh(::UnityEngine::Mesh* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_SET_CELLMESH_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* get_CellStateColors()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GET_CELLSTATECOLORS_OFFSET))(this);
		}

		::System::Void set_CellStateColors(::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_SET_CELLSTATECOLORS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView*>* HPOMJOHIFHN()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_HPOMJOHIFHN_OFFSET))(this);
		}

		::System::Void Initialize(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::BangbooVsChenlingStage a3, ::RPG::Client::PipelineCameraEngine* a4, ::RPG::GameCore::BangbooVsChenlingGlobalConfig* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingStage, ::RPG::Client::PipelineCameraEngine*, ::RPG::GameCore::BangbooVsChenlingGlobalConfig*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_INITIALIZE_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void DELFFFFPOFG(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView* a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_DELFFFFPOFG_OFFSET))(this, a1, a2, a3);
		}

		::System::Void POGPODBLAAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_POGPODBLAAK_OFFSET))(this);
		}

		::System::Object* DIDMJPDDJJP()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_DIDMJPDDJJP_OFFSET))(this);
		}

		::System::Void NALEPHEJFLD(::RPG::GameCore::BangbooVsChenlingStage a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingStage))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_NALEPHEJFLD_OFFSET))(this, a1);
		}

		::UnityEngine::Mesh* FOBGLAGFJBE(::RPG::GameCore::BangbooVsChenlingStage a1)
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingStage))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_FOBGLAGFJBE_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* JOLBIKHJJEF(::RPG::GameCore::BangbooVsChenlingStage a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingStage))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_JOLBIKHJJEF_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask PlayPrepareCameraMovementAsync()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_PLAYPREPARECAMERAMOVEMENTASYNC_OFFSET))(this);
		}

		::System::Void CutToGameCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_CUTTOGAMECAMERA_OFFSET))(this);
		}

		::System::Void BlendToRewardCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BLENDTOREWARDCAMERA_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BlendToRewardCameraAsync()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BLENDTOREWARDCAMERAASYNC_OFFSET))(this);
		}

		::System::Void BlendToReadyCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BLENDTOREADYCAMERA_OFFSET))(this);
		}

		::System::Boolean EnterFieldCheckView()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_ENTERFIELDCHECKVIEW_OFFSET))(this);
		}

		::System::Void ExitFieldCheckView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_EXITFIELDCHECKVIEW_OFFSET))(this);
		}

		::System::Void BlendToGameCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BLENDTOGAMECAMERA_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BlendToGameCameraAsync()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BLENDTOGAMECAMERAASYNC_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BlendToBossCameraAsync()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BLENDTOBOSSCAMERAASYNC_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask WaitBossCameraHoldAsync()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_WAITBOSSCAMERAHOLDASYNC_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BlendFromBossToGameCameraAsync()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BLENDFROMBOSSTOGAMECAMERAASYNC_OFFSET))(this);
		}

		::System::Void Uninitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_UNINITIALIZE_OFFSET))(this);
		}

		::System::Void TriggerFinalPush(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_TRIGGERFINALPUSH_OFFSET))(this, a1, a2, a3);
		}

		::System::Void StopFinalPush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_STOPFINALPUSH_OFFSET))(this);
		}

		::System::Boolean RestoreFinalPush(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_RESTOREFINALPUSH_OFFSET))(this, a1);
		}

		::UnityEngine::Transform* CHOLMDMICLG()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_CHOLMDMICLG_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_LATEUPDATE_OFFSET))(this);
		}

		::System::Boolean TryConfigureCellSize(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_TRYCONFIGURECELLSIZE_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 PositionToWorld(::System::Single a1, ::System::Single a2)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_POSITIONTOWORLD_OFFSET))(this, a1, a2);
		}

		::System::Boolean TryScreenToWorld(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, ::UnityEngine::Vector3 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Camera*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_TRYSCREENTOWORLD_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean TryWorldToCell(::UnityEngine::Vector3 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_TRYWORLDTOCELL_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Boolean BJLJJLBDCMJ(::System::Single a1)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_BJLJJLBDCMJ_OFFSET))(a1);
		}

		::System::Void COOGLDNKAIO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_COOGLDNKAIO_OFFSET))(this, a1);
		}

		::System::Void NPDLGAHFGOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_NPDLGAHFGOH_OFFSET))(this);
		}

		static ::System::Void CKCBLKKPKJA(::Cinemachine::CinemachineVirtualCamera* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::Cinemachine::CinemachineVirtualCamera*, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_CKCBLKKPKJA_OFFSET))(a1, a2);
		}

		::System::Void GHCLGNBNOAA(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard_CameraType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard_CameraType))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_GHCLGNBNOAA_OFFSET))(this, a1);
		}

		::System::Void JIKICKCKKOP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_JIKICKCKKOP_OFFSET))(this);
		}

		static ::System::Void FHBBFHIBNCD()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGBOARD_FHBBFHIBNCD_OFFSET))();
		}

	};
}
