#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/RPG/GameCore/CameraMode.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/BILMKGHAIOC.h"
#include "unitysdk/Cinemachine/LensSettings.h"
#include "unitysdk/HGBCMFANCOE.h"
#include "unitysdk/IDLMJDKPBGC_APOGKGKJMOF.h"
#include "unitysdk/KLNKLOMDIIC.h"
#include "unitysdk/LKGIMGKIFFI_FKHBDGDPABP.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2.h"
class BABNOKHOBCF;
class IDLMJDKPBGC;
class INMMPMDELKE;
class MNCOPNHONHO;
namespace Cinemachine { class CinemachineFramingTransposer; }
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace RPG::Client { class PipelineCameraEngine; }
namespace RPG::Client::LittleGame::FiveDim { class FiveDimMonoCamera; }
namespace RPG::Client::LittleGame::FourRotateVoxel { class FourRotateVoxelGlobalData; }
namespace RPG::GameCore { class FiveDimCameraFollowConfig; }
namespace RPG::GameCore { class FiveDimCameraLensConfig; }
namespace RPG::GameCore { class FiveDimMoveConfig; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define LKGIMGKIFFI_ABDLODJPOFB_OFFSET UNITYSDK_OFFSET(0xC73D370)
#define LKGIMGKIFFI_ABDPBOCAKPF_1_OFFSET UNITYSDK_OFFSET(0xC745D90)
#define LKGIMGKIFFI_ABDPBOCAKPF_OFFSET UNITYSDK_OFFSET(0xC7453F0)
#define LKGIMGKIFFI_ACLGLHPGOJB_OFFSET UNITYSDK_OFFSET(0xC73D4D0)
#define LKGIMGKIFFI_AFFKMEFJOBE_OFFSET UNITYSDK_OFFSET(0xC743190)
#define LKGIMGKIFFI_AJNOIFNGAPL_OFFSET UNITYSDK_OFFSET(0xC7374D0)
#define LKGIMGKIFFI_ANCCCMIGBNJ_OFFSET UNITYSDK_OFFSET(0xC747790)
#define LKGIMGKIFFI_BGAHGFIDKGL_OFFSET UNITYSDK_OFFSET(0xC743F40)
#define LKGIMGKIFFI_BGPOJDDJBFJ_OFFSET UNITYSDK_OFFSET(0xC745B80)
#define LKGIMGKIFFI_CEKNCHLEEDO_OFFSET UNITYSDK_OFFSET(0xC73E390)
#define LKGIMGKIFFI_CELCPPHHJIO_OFFSET UNITYSDK_OFFSET(0xC73BFB0)
#define LKGIMGKIFFI_CNAIGNDOBGE_OFFSET UNITYSDK_OFFSET(0xC747AC0)
#define LKGIMGKIFFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC734380)
#define LKGIMGKIFFI_DACKMPMDEMJ_OFFSET UNITYSDK_OFFSET(0xC747A50)
#define LKGIMGKIFFI_DDBGDCJIKLJ_OFFSET UNITYSDK_OFFSET(0xC73A8A0)
#define LKGIMGKIFFI_DEODHIMGCJI_OFFSET UNITYSDK_OFFSET(0xC73AD70)
#define LKGIMGKIFFI_DOACKMPDPAG_OFFSET UNITYSDK_OFFSET(0xC73D580)
#define LKGIMGKIFFI_DPKLPMANKJF_OFFSET UNITYSDK_OFFSET(0xC747850)
#define LKGIMGKIFFI_EHDADHEFPCI_OFFSET UNITYSDK_OFFSET(0xC746F60)
#define LKGIMGKIFFI_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC73F220)
#define LKGIMGKIFFI_FEKFMFDFEJD_OFFSET UNITYSDK_OFFSET(0xC738F40)
#define LKGIMGKIFFI_FGGCANGOOEG_OFFSET UNITYSDK_OFFSET(0xC742BE0)
#define LKGIMGKIFFI_FLHLHJBMICF_OFFSET UNITYSDK_OFFSET(0xC747B40)
#define LKGIMGKIFFI_FNIOIPJMPML_OFFSET UNITYSDK_OFFSET(0xC739650)
#define LKGIMGKIFFI_GECJJFBFJEJ_OFFSET UNITYSDK_OFFSET(0xC747740)
#define LKGIMGKIFFI_GNJKLKNOJLN_OFFSET UNITYSDK_OFFSET(0xC747730)
#define LKGIMGKIFFI_GPDGMNJDHMP_OFFSET UNITYSDK_OFFSET(0xC746720)
#define LKGIMGKIFFI_GPICLGLBJCN_OFFSET UNITYSDK_OFFSET(0xC747800)
#define LKGIMGKIFFI_HANMDNLGPCH_OFFSET UNITYSDK_OFFSET(0xC746250)
#define LKGIMGKIFFI_HJPHHCECJCC_OFFSET UNITYSDK_OFFSET(0xC7371D0)
#define LKGIMGKIFFI_HMFMKJLCKAL_OFFSET UNITYSDK_OFFSET(0xC738FD0)
#define LKGIMGKIFFI_HMPPHGDLHPM_OFFSET UNITYSDK_OFFSET(0xC739710)
#define LKGIMGKIFFI_HPCPOKCFKIL_OFFSET UNITYSDK_OFFSET(0xC73CD60)
#define LKGIMGKIFFI_HPJFDJKPJCO_OFFSET UNITYSDK_OFFSET(0xC746DA0)
#define LKGIMGKIFFI_HPNHBGEOGPO_OFFSET UNITYSDK_OFFSET(0xC7462F0)
#define LKGIMGKIFFI_ICDIFELGDHI_OFFSET UNITYSDK_OFFSET(0xC7362D0)
#define LKGIMGKIFFI_IDBHEIBEGBA_OFFSET UNITYSDK_OFFSET(0xC73F150)
#define LKGIMGKIFFI_IFGMJFIFLHA_OFFSET UNITYSDK_OFFSET(0xC747D50)
#define LKGIMGKIFFI_IGALPIKOMGF_OFFSET UNITYSDK_OFFSET(0xC746940)
#define LKGIMGKIFFI_IJEOGHKFHIO_OFFSET UNITYSDK_OFFSET(0xC73BA70)
#define LKGIMGKIFFI_INAKNEBKEFC_OFFSET UNITYSDK_OFFSET(0xC73B5F0)
#define LKGIMGKIFFI_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC734610)
#define LKGIMGKIFFI_IOLMJCAONGK_OFFSET UNITYSDK_OFFSET(0xC743600)
#define LKGIMGKIFFI_JDIFKBJDEMJ_OFFSET UNITYSDK_OFFSET(0xC745A10)
#define LKGIMGKIFFI_JDIJOBMHIPK_OFFSET UNITYSDK_OFFSET(0xC7373C0)
#define LKGIMGKIFFI_JIKDLBADPDP_OFFSET UNITYSDK_OFFSET(0xC746800)
#define LKGIMGKIFFI_JJEAAANKPDF_OFFSET UNITYSDK_OFFSET(0xC744C70)
#define LKGIMGKIFFI_JLIPHIBBNFF_OFFSET UNITYSDK_OFFSET(0xC735610)
#define LKGIMGKIFFI_JMCJAOHJDNI_OFFSET UNITYSDK_OFFSET(0xC744400)
#define LKGIMGKIFFI_JOACGNDEHOE_OFFSET UNITYSDK_OFFSET(0xC742FE0)
#define LKGIMGKIFFI_JPBOBIBAHBG_OFFSET UNITYSDK_OFFSET(0xC744830)
#define LKGIMGKIFFI_KDAHLMIDOOL_OFFSET UNITYSDK_OFFSET(0xC746560)
#define LKGIMGKIFFI_KHADHLCEFBD_OFFSET UNITYSDK_OFFSET(0xC7454E0)
#define LKGIMGKIFFI_LATEEXECUTE_OFFSET UNITYSDK_OFFSET(0xC7379A0)
#define LKGIMGKIFFI_LHDAJBEMIBM_OFFSET UNITYSDK_OFFSET(0xC7479A0)
#define LKGIMGKIFFI_LHFAFJLIDPC_OFFSET UNITYSDK_OFFSET(0xC7476D0)
#define LKGIMGKIFFI_MGMCPOFFHJH_OFFSET UNITYSDK_OFFSET(0xC745A80)
#define LKGIMGKIFFI_MIJMOEJCBEG_OFFSET UNITYSDK_OFFSET(0xC7478C0)
#define LKGIMGKIFFI_NCAINBJMGOG_OFFSET UNITYSDK_OFFSET(0xC744330)
#define LKGIMGKIFFI_NEIACIBCGCD_OFFSET UNITYSDK_OFFSET(0xC7351F0)
#define LKGIMGKIFFI_NGGFDOKFEGC_OFFSET UNITYSDK_OFFSET(0xC737530)
#define LKGIMGKIFFI_NHAFADGLNOF_OFFSET UNITYSDK_OFFSET(0xC742D40)
#define LKGIMGKIFFI_NNHKEIONKDN_OFFSET UNITYSDK_OFFSET(0xC736180)
#define LKGIMGKIFFI_OFNLLHPHLHE_OFFSET UNITYSDK_OFFSET(0xC747550)
#define LKGIMGKIFFI_OGIPNGKLDPL_OFFSET UNITYSDK_OFFSET(0xC7372B0)
#define LKGIMGKIFFI_OHOMHHAPHNA_OFFSET UNITYSDK_OFFSET(0xC747DB0)
#define LKGIMGKIFFI_OLOOEICBJHI_OFFSET UNITYSDK_OFFSET(0xC744D10)
#define LKGIMGKIFFI_OMMFECAPJCF_OFFSET UNITYSDK_OFFSET(0xC742F80)
#define LKGIMGKIFFI_PEMGCGADMCD_OFFSET UNITYSDK_OFFSET(0xC73A7F0)
#define LKGIMGKIFFI_PFACDAMNFAH_OFFSET UNITYSDK_OFFSET(0xC747A00)
#define LKGIMGKIFFI_PKOCOFNNGFP_OFFSET UNITYSDK_OFFSET(0xC737620)
#define LKGIMGKIFFI_PNBMDELCFAP_OFFSET UNITYSDK_OFFSET(0xC734590)
#define LKGIMGKIFFI_POCBMNKPLLN_OFFSET UNITYSDK_OFFSET(0xC745C40)
#define LKGIMGKIFFI_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC7359E0)
#define LKGIMGKIFFI__CLEARACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xC73B930)
#define LKGIMGKIFFI__COMPUTEFOLLOWROTATION_OFFSET UNITYSDK_OFFSET(0xC73DFB0)
#define LKGIMGKIFFI__COMPUTETARGETSPACE_OFFSET UNITYSDK_OFFSET(0xC73D770)
#define LKGIMGKIFFI__EXECUTE_B__38_2_OFFSET UNITYSDK_OFFSET(0xC748170)
#define LKGIMGKIFFI__GETROOTENTITYWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xC73EB80)
#define LKGIMGKIFFI__GETVIEWBOUND_OFFSET UNITYSDK_OFFSET(0xC73F060)
#define LKGIMGKIFFI__GETWATERLEVELHEIGHT_OFFSET UNITYSDK_OFFSET(0xC73F110)
#define LKGIMGKIFFI__HASVIEWBOUND_OFFSET UNITYSDK_OFFSET(0xC73F010)
#define LKGIMGKIFFI__HASWATERREFLECTION_OFFSET UNITYSDK_OFFSET(0xC73F0D0)
#define LKGIMGKIFFI__INITACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xC73C0B0)
#define LKGIMGKIFFI__PUSHDATATOFIXEDCAMERA_OFFSET UNITYSDK_OFFSET(0xC73E450)
#define LKGIMGKIFFI__SETACTIVECAMERAVIEW_OFFSET UNITYSDK_OFFSET(0xC73BB10)
#define LKGIMGKIFFI__SHOULDAPPLYRENDERINGERRORCORRECTIONANGLE_OFFSET UNITYSDK_OFFSET(0xC73D730)
#define LKGIMGKIFFI__UPDATECAMERASTACK_OFFSET UNITYSDK_OFFSET(0xC738950)
#define LKGIMGKIFFI__UPDATELOOKAHEADX_OFFSET UNITYSDK_OFFSET(0xC73DC00)
#define LKGIMGKIFFI__UPDATELOOKAHEADY_OFFSET UNITYSDK_OFFSET(0xC73DDD0)
#define LKGIMGKIFFI__UPDATERELEASECAMERAS_OFFSET UNITYSDK_OFFSET(0xC739970)
#define LKGIMGKIFFI__UPDATETASKCAMERAS_OFFSET UNITYSDK_OFFSET(0xC737D60)
#define LKGIMGKIFFI__UPDATETOPCAMERA_OFFSET UNITYSDK_OFFSET(0xC7389D0)
#define LKGIMGKIFFI___APPLYSTACKCAMERAPRIORITIES_B__22_0_OFFSET UNITYSDK_OFFSET(0xC747E20)
#define LKGIMGKIFFI___NORMALIZESTACKFOLLOWCAMERATRANSPOSERS_B__61_0_OFFSET UNITYSDK_OFFSET(0xC7481C0)

inline static constexpr unsigned int LKGIMGKIFFI_TypeDefinitionIndex = 80336;

	class LKGIMGKIFFI
	{
	public:
		::System::Action* DBPLLFAAEIB; // 0x98
		::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGlobalData* FDFBDBKGIHH; // 0xA0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* PLCFDBLKMNI; // 0xA8
		::System::Action* IAKGCDKFLKH; // 0xB0
		::System::Collections::Generic::HashSet_1<::System::Int32>* AOKOCBIIBIN; // 0xB8
		::System::Action* DFAMDGMGKOL; // 0xC0
		::UnityEngine::Transform* MEAMOJGDIPK; // 0xC8
		::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* CDFHFDNCAMH; // 0xD0
		::RPG::Client::PipelineCameraEngine* FEBCOJGFEPK; // 0xD8
		::MNCOPNHONHO* PDENFEFCAGN; // 0xE0
		::Cinemachine::CinemachineBlendDefinition KDMGMLINKGJ; // 0xE8
		::Cinemachine::CinemachineVirtualCamera* FEFJMJFFNEG; // 0xF8
		::BABNOKHOBCF* FKINCGODJEP; // 0x100
		::IDLMJDKPBGC* IJPIHJKEPKE; // 0x108
		::System::Boolean LAPGMNIBGEF; // 0x110
		::System::Boolean NCEOJJGLIOI; // 0x111
		::System::Boolean GLMGOGJGEOJ; // 0x112
		::System::Boolean CFCJPFBAJHK; // 0x113
		::System::Single BPAGBJIFKCJ; // 0x114
		::UnityEngine::Vector3 INJEPDGDEFO; // 0x118
		::System::Single FBFLIEIBIAJ; // 0x124
		::System::Int32 GKAGOFFPDEN; // 0x128
		::System::Single PEMIKOIAABF; // 0x12C
		::System::Single PKKOMNJLGEO; // 0x130
		::System::Single NJLCBLNIJCP; // 0x134
		::System::Boolean BNBMIBGDDNE; // 0x138
		::System::Boolean NKLNEEFFDOI; // 0x139
		::System::Boolean CPOEIIPKBGF; // 0x13A
		::System::Boolean AOANKJBKLPK; // 0x13B
		::UnityEngine::Vector3 HNKAKJKLDJG; // 0x13C
		::System::Single OPIDFEOLCHF; // 0x148
		::System::Single JMHBHKFCAJA; // 0x14C
		::System::Single BKMFIBPLKDB; // 0x150
		::UnityEngine::Quaternion OLMOPFDHGPA; // 0x154
		::System::Int32 ECCKNFHNOCG; // 0x164
		::System::Boolean NHANLOKBHJH; // 0x168
		::System::Boolean AEOAFPDBAJL; // 0x169
		::System::Boolean ELJCLNJNLAH; // 0x16A
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 OPJFANBFDEJ; // 0x16C
		::System::Single OODIJPKCNLB; // 0x178
		::System::Single CAEPPJCFCOA; // 0x17C
		::System::Single CFCJFPGGLOO; // 0x180
		::System::Int32 LFINEBLCIGO; // 0x184
		::System::Single CKOMBNAEOAM; // 0x188
		::System::Int32 HANPGICEKBB; // 0x18C
		::System::Single FLCJKNGOJMC; // 0x190
		::System::Single APOECJNJHOB; // 0x194
		::UnityEngine::Vector3 NJMCHCDFAPC; // 0x198
		::RPG::GameCore::CameraMode OKPDNAPCJPE; // 0x1A4
		::System::Int32 PLNBOPGBMKK; // 0x1A8
		::System::Int32 FKIOKCFNBKM; // 0x1AC
		::System::Single LNIKIDPKMAL; // 0x1B0
		::System::Int32 EKPLPAMHFJD; // 0x1B4
		::System::Boolean KLJMFLIMLFG; // 0x1B8
		::System::Boolean MHDBPKKDACD; // 0x1B9
		::System::Byte _padding1[0x2];
		::UnityEngine::Vector3 PLLHAANIOPC; // 0x1BC
		::System::Single JFLPMGHGKHG; // 0x1C8
		::System::Single BNDFPBPLFJP; // 0x1CC
		::System::Single OFPKGKAFBGI; // 0x1D0
		// static const ::System::Object CDFLIPLGLKN; // 0x0
		::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::BABNOKHOBCF*, ::MNCOPNHONHO*, ::System::Int32))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void PNBMDELCFAP(::IDLMJDKPBGC_APOGKGKJMOF a1)
		{
			return ((::System::Void(*)(::PVOID, ::IDLMJDKPBGC_APOGKGKJMOF))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_PNBMDELCFAP_OFFSET))(this, a1);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_INITIALIZE_OFFSET))(this);
		}

		::System::Void TearDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_TEARDOWN_OFFSET))(this);
		}

		::System::Void NNHKEIONKDN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_NNHKEIONKDN_OFFSET))(this);
		}

		::System::Void ICDIFELGDHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_ICDIFELGDHI_OFFSET))(this);
		}

		::System::Void OGIPNGKLDPL(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_OGIPNGKLDPL_OFFSET))(this, a1);
		}

		::System::Boolean JDIJOBMHIPK(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_JDIJOBMHIPK_OFFSET))(this, a1);
		}

		::System::Boolean AJNOIFNGAPL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_AJNOIFNGAPL_OFFSET))(this);
		}

		::System::Boolean NGGFDOKFEGC(::Cinemachine::CinemachineVirtualCameraBase* a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::System::Single))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_NGGFDOKFEGC_OFFSET))(this, a1, a2);
		}

		::System::Void PKOCOFNNGFP(::Cinemachine::CinemachineVirtualCameraBase* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_PKOCOFNNGFP_OFFSET))(this, a1);
		}

		::System::Boolean HJPHHCECJCC(::Cinemachine::CinemachineVirtualCameraBase* a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::System::Single))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_HJPHHCECJCC_OFFSET))(this, a1, a2);
		}

		::System::Void NEIACIBCGCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_NEIACIBCGCD_OFFSET))(this);
		}

		::System::Void JLIPHIBBNFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_JLIPHIBBNFF_OFFSET))(this);
		}

		::System::Void LateExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_LATEEXECUTE_OFFSET))(this);
		}

		::System::Void _UpdateCameraStack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__UPDATECAMERASTACK_OFFSET))(this);
		}

		::System::Void _UpdateReleaseCameras()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__UPDATERELEASECAMERAS_OFFSET))(this);
		}

		::System::Void _UpdateTopCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__UPDATETOPCAMERA_OFFSET))(this);
		}

		::System::Void _ClearActiveCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__CLEARACTIVECAMERA_OFFSET))(this);
		}

		::System::Void _SetActiveCameraView(::INMMPMDELKE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::INMMPMDELKE*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__SETACTIVECAMERAVIEW_OFFSET))(this, a1);
		}

		::System::Void _UpdateTaskCameras()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__UPDATETASKCAMERAS_OFFSET))(this);
		}

		::System::Void HPCPOKCFKIL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_HPCPOKCFKIL_OFFSET))(this);
		}

		::System::Void DDBGDCJIKLJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_DDBGDCJIKLJ_OFFSET))(this);
		}

		::System::Void _InitActiveCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__INITACTIVECAMERA_OFFSET))(this);
		}

		static ::System::Void ABDLODJPOFB(::INMMPMDELKE* a1, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a2, ::RPG::GameCore::FiveDimCameraLensConfig* a3)
		{
			return ((::System::Void(*)(::INMMPMDELKE*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, ::RPG::GameCore::FiveDimCameraLensConfig*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_ABDLODJPOFB_OFFSET))(a1, a2, a3);
		}

		::System::Boolean _ShouldApplyRenderingErrorCorrectionAngle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__SHOULDAPPLYRENDERINGERRORCORRECTIONANGLE_OFFSET))(this);
		}

		::KLNKLOMDIIC _ComputeTargetSpace(::BILMKGHAIOC a1, ::HGBCMFANCOE a2)
		{
			return ((::KLNKLOMDIIC(*)(::PVOID, ::BILMKGHAIOC, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__COMPUTETARGETSPACE_OFFSET))(this, a1, a2);
		}

		::System::Void _UpdateLookAheadX(::RPG::GameCore::FiveDimCameraFollowConfig* a1, ::HGBCMFANCOE a2, ::BILMKGHAIOC a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FiveDimCameraFollowConfig*, ::HGBCMFANCOE, ::BILMKGHAIOC))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__UPDATELOOKAHEADX_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _UpdateLookAheadY(::RPG::GameCore::FiveDimCameraFollowConfig* a1, ::HGBCMFANCOE a2, ::BILMKGHAIOC a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FiveDimCameraFollowConfig*, ::HGBCMFANCOE, ::BILMKGHAIOC))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__UPDATELOOKAHEADY_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _ComputeFollowRotation(::INMMPMDELKE* a1, ::HGBCMFANCOE a2, ::BILMKGHAIOC a3, ::RPG::GameCore::FiveDimCameraFollowConfig* a4)
		{
			return ((::System::Void(*)(::PVOID, ::INMMPMDELKE*, ::HGBCMFANCOE, ::BILMKGHAIOC, ::RPG::GameCore::FiveDimCameraFollowConfig*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__COMPUTEFOLLOWROTATION_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void _PushDataToFixedCamera(::INMMPMDELKE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::INMMPMDELKE*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__PUSHDATATOFIXEDCAMERA_OFFSET))(this, a1);
		}

		::KLNKLOMDIIC _GetRootEntityWorldTransform()
		{
			return ((::KLNKLOMDIIC(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__GETROOTENTITYWORLDTRANSFORM_OFFSET))(this);
		}

		::System::Boolean _HasViewBound(::INMMPMDELKE* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::INMMPMDELKE*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__HASVIEWBOUND_OFFSET))(this, a1);
		}

		::UnityEngine::Bounds _GetViewBound(::INMMPMDELKE* a1)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::INMMPMDELKE*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__GETVIEWBOUND_OFFSET))(this, a1);
		}

		::System::Boolean _HasWaterReflection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__HASWATERREFLECTION_OFFSET))(this);
		}

		::System::Single _GetWaterLevelHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__GETWATERLEVELHEIGHT_OFFSET))(this);
		}

		::System::Boolean FEKFMFDFEJD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_FEKFMFDFEJD_OFFSET))(this);
		}

		::System::Boolean IDBHEIBEGBA(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_IDBHEIBEGBA_OFFSET))(this, a1);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_EXECUTE_OFFSET))(this);
		}

		::System::Void HANMDNLGPCH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_HANMDNLGPCH_OFFSET))(this, a1);
		}

		::System::Void BGAHGFIDKGL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_BGAHGFIDKGL_OFFSET))(this, a1);
		}

		::System::Void JOACGNDEHOE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_JOACGNDEHOE_OFFSET))(this, a1);
		}

		::System::Void HPNHBGEOGPO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_HPNHBGEOGPO_OFFSET))(this, a1);
		}

		::System::Void AFFKMEFJOBE(::UnityEngine::Vector2 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_AFFKMEFJOBE_OFFSET))(this, a1);
		}

		::System::Void OMMFECAPJCF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_OMMFECAPJCF_OFFSET))(this, a1);
		}

		::System::Single KDAHLMIDOOL(::UnityEngine::Vector3 a1)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_KDAHLMIDOOL_OFFSET))(this, a1);
		}

		::UnityEngine::Quaternion CEKNCHLEEDO(::System::Int32 a1)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_CEKNCHLEEDO_OFFSET))(this, a1);
		}

		::System::Void KHADHLCEFBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_KHADHLCEFBD_OFFSET))(this);
		}

		::System::Void POCBMNKPLLN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_POCBMNKPLLN_OFFSET))(this, a1);
		}

		::System::Int32 JIKDLBADPDP(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_JIKDLBADPDP_OFFSET))(this, a1);
		}

		::System::Int32 GPDGMNJDHMP(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_GPDGMNJDHMP_OFFSET))(this, a1);
		}

		::System::Void JDIFKBJDEMJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_JDIFKBJDEMJ_OFFSET))(this);
		}

		::System::Single BGPOJDDJBFJ(::System::Single a1, ::System::Single a2, ::UnityEngine::AnimationCurve* a3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_BGPOJDDJBFJ_OFFSET))(this, a1, a2, a3);
		}

		::System::Void ACLGLHPGOJB(::Cinemachine::CinemachineVirtualCamera* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCamera*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_ACLGLHPGOJB_OFFSET))(this, a1);
		}

		::Cinemachine::CinemachineFramingTransposer* DOACKMPDPAG(::INMMPMDELKE* a1, ::Cinemachine::CinemachineVirtualCamera* a2)
		{
			return ((::Cinemachine::CinemachineFramingTransposer*(*)(::PVOID, ::INMMPMDELKE*, ::Cinemachine::CinemachineVirtualCamera*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_DOACKMPDPAG_OFFSET))(this, a1, a2);
		}

		::System::Void FNIOIPJMPML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_FNIOIPJMPML_OFFSET))(this);
		}

		::System::Void IOLMJCAONGK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_IOLMJCAONGK_OFFSET))(this, a1);
		}

		::System::Void NCAINBJMGOG(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_NCAINBJMGOG_OFFSET))(this, a1);
		}

		::System::Void JMCJAOHJDNI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_JMCJAOHJDNI_OFFSET))(this);
		}

		::System::Void JPBOBIBAHBG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_JPBOBIBAHBG_OFFSET))(this);
		}

		::System::Void HMFMKJLCKAL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_HMFMKJLCKAL_OFFSET))(this);
		}

		::System::Void HMPPHGDLHPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_HMPPHGDLHPM_OFFSET))(this);
		}

		::UnityEngine::Vector3 JJEAAANKPDF()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_JJEAAANKPDF_OFFSET))(this);
		}

		::System::Void OLOOEICBJHI(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_OLOOEICBJHI_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::UnityEngine::Vector3 HPJFDJKPJCO(::Cinemachine::CinemachineFramingTransposer* a1, ::Cinemachine::LensSettings a2)
		{
			return ((::UnityEngine::Vector3(*)(::Cinemachine::CinemachineFramingTransposer*, ::Cinemachine::LensSettings))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_HPJFDJKPJCO_OFFSET))(a1, a2);
		}

		::System::Void IGALPIKOMGF(::System::Action_2<::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, ::Cinemachine::CinemachineVirtualCameraBase*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, ::Cinemachine::CinemachineVirtualCameraBase*>*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_IGALPIKOMGF_OFFSET))(this, a1);
		}

		::System::Void ABDPBOCAKPF(::System::Action_2<::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*>*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_ABDPBOCAKPF_OFFSET))(this, a1);
		}

		::System::Void ABDPBOCAKPF_1(::System::Action_3<::INMMPMDELKE*, ::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_3<::INMMPMDELKE*, ::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*>*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_ABDPBOCAKPF_1_OFFSET))(this, a1);
		}

		::System::Void MGMCPOFFHJH(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_MGMCPOFFHJH_OFFSET))(this, a1);
		}

		::System::Void INAKNEBKEFC(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_INAKNEBKEFC_OFFSET))(this, a1);
		}

		::LKGIMGKIFFI_FKHBDGDPABP EHDADHEFPCI(::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a1)
		{
			return ((::LKGIMGKIFFI_FKHBDGDPABP(*)(::PVOID, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_EHDADHEFPCI_OFFSET))(this, a1);
		}

		::System::Void DEODHIMGCJI(::System::Int32 a1, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_DEODHIMGCJI_OFFSET))(this, a1, a2);
		}

		::System::Void IJEOGHKFHIO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_IJEOGHKFHIO_OFFSET))(this);
		}

		::System::Void CELCPPHHJIO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_CELCPPHHJIO_OFFSET))(this);
		}

		::System::Void OFNLLHPHLHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_OFNLLHPHLHE_OFFSET))(this);
		}

		::System::Void LHFAFJLIDPC(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_LHFAFJLIDPC_OFFSET))(this, a1);
		}

		::System::Void PEMGCGADMCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_PEMGCGADMCD_OFFSET))(this);
		}

		::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* GNJKLKNOJLN()
		{
			return ((::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_GNJKLKNOJLN_OFFSET))(this);
		}

		::System::Boolean GECJJFBFJEJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_GECJJFBFJEJ_OFFSET))(this);
		}

		::System::Boolean ANCCCMIGBNJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_ANCCCMIGBNJ_OFFSET))(this);
		}

		::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* GPICLGLBJCN()
		{
			return ((::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_GPICLGLBJCN_OFFSET))(this);
		}

		::RPG::GameCore::FiveDimMoveConfig* DPKLPMANKJF()
		{
			return ((::RPG::GameCore::FiveDimMoveConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_DPKLPMANKJF_OFFSET))(this);
		}

		::System::Void MIJMOEJCBEG(::System::Single a1, ::System::Single a2, ::System::Action* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_MIJMOEJCBEG_OFFSET))(this, a1, a2, a3);
		}

		::System::Void LHDAJBEMIBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_LHDAJBEMIBM_OFFSET))(this);
		}

		::System::Void PFACDAMNFAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_PFACDAMNFAH_OFFSET))(this);
		}

		::System::Void FGGCANGOOEG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_FGGCANGOOEG_OFFSET))(this);
		}

		::System::Void DACKMPMDEMJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_DACKMPMDEMJ_OFFSET))(this);
		}

		::System::Single CNAIGNDOBGE()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_CNAIGNDOBGE_OFFSET))(this);
		}

		::System::Void FLHLHJBMICF(::System::Single a1, ::System::Single a2, ::System::Action* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_FLHLHJBMICF_OFFSET))(this, a1, a2, a3);
		}

		::System::Void IFGMJFIFLHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_IFGMJFIFLHA_OFFSET))(this);
		}

		::System::Void NHAFADGLNOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_NHAFADGLNOF_OFFSET))(this);
		}

		::System::Void OHOMHHAPHNA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGIMGKIFFI_OHOMHHAPHNA_OFFSET))(this);
		}

		::System::Int32 __ApplyStackCameraPriorities_b__22_0(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LKGIMGKIFFI___APPLYSTACKCAMERAPRIORITIES_B__22_0_OFFSET))(this, a1, a2);
		}

		::System::Void _Execute_b__38_2(::Cinemachine::CinemachineVirtualCamera* a1, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a2)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI__EXECUTE_B__38_2_OFFSET))(this, a1, a2);
		}

		::System::Void __NormalizeStackFollowCameraTransposers_b__61_0(::Cinemachine::CinemachineVirtualCamera* a1, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a2)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*))((::PBYTE)hIl2Cpp + LKGIMGKIFFI___NORMALIZESTACKFOLLOWCAMERATRANSPOSERS_B__61_0_OFFSET))(this, a1, a2);
		}

	};
