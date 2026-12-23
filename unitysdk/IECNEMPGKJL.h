#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CharaStoryMoveState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"
namespace RPG::GameCore { class AdventureCharacterController; }
namespace RPG::GameCore { class CharacterInputData; }
namespace RPG::GameCore { class GameEntity; }
namespace RPGTools::Timeline { class CharacterStoryMoveData; }
namespace System { class String; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define IECNEMPGKJL_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0x179E2400)
#define IECNEMPGKJL_BFFPIEOBNBE_OFFSET UNITYSDK_OFFSET(0x179E17A0)
#define IECNEMPGKJL_BMLAHBDBPPC_OFFSET UNITYSDK_OFFSET(0x179E23A0)
#define IECNEMPGKJL_CTOR_OFFSET UNITYSDK_OFFSET(0x179E2930)
#define IECNEMPGKJL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179E0440)
#define IECNEMPGKJL_DNNFJCBMFHP_OFFSET UNITYSDK_OFFSET(0x179E03A0)
#define IECNEMPGKJL_EBGGGDOPEDM_OFFSET UNITYSDK_OFFSET(0x179E2000)
#define IECNEMPGKJL_GET_CURRENTMOVESTATE_OFFSET UNITYSDK_OFFSET(0x179E00A0)
#define IECNEMPGKJL_GKAJOHLHPLD_OFFSET UNITYSDK_OFFSET(0x179E00C0)
#define IECNEMPGKJL_GKKEGIFCLHF_OFFSET UNITYSDK_OFFSET(0x179E1FC0)
#define IECNEMPGKJL_HGNJHJPJPGD_1_OFFSET UNITYSDK_OFFSET(0x179E21A0)
#define IECNEMPGKJL_HGNJHJPJPGD_OFFSET UNITYSDK_OFFSET(0x179E2110)
#define IECNEMPGKJL_HNACEOPGELH_OFFSET UNITYSDK_OFFSET(0x179E00E0)
#define IECNEMPGKJL_IPCAPLLMHFP_OFFSET UNITYSDK_OFFSET(0x179E1F30)
#define IECNEMPGKJL_IPEHLAKBFHB_OFFSET UNITYSDK_OFFSET(0x179E01B0)
#define IECNEMPGKJL_JIGIHEMJHLO_OFFSET UNITYSDK_OFFSET(0x179E1D80)
#define IECNEMPGKJL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x179E10F0)
#define IECNEMPGKJL_JMNODNLAOKK_OFFSET UNITYSDK_OFFSET(0x179E0BB0)
#define IECNEMPGKJL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x179E0490)
#define IECNEMPGKJL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x179E0650)
#define IECNEMPGKJL_LMNDPBPJPNC_OFFSET UNITYSDK_OFFSET(0x179E0350)
#define IECNEMPGKJL_LOOKPMFANOK_OFFSET UNITYSDK_OFFSET(0x179E0280)
#define IECNEMPGKJL_MKNHDEGGNFF_OFFSET UNITYSDK_OFFSET(0x179E15C0)
#define IECNEMPGKJL_MOCPCLHLAHK_OFFSET UNITYSDK_OFFSET(0x179E1800)
#define IECNEMPGKJL_NLLCMKEIKCA_OFFSET UNITYSDK_OFFSET(0x179E1040)
#define IECNEMPGKJL_OMBJCAKELMK_OFFSET UNITYSDK_OFFSET(0x179E03F0)
#define IECNEMPGKJL_PFLPLEHIGIA_OFFSET UNITYSDK_OFFSET(0x179E1F80)
#define IECNEMPGKJL_SET_CURRENTMOVESTATE_OFFSET UNITYSDK_OFFSET(0x179E00B0)

inline static constexpr unsigned int IECNEMPGKJL_TypeDefinitionIndex = 55905;

	class IECNEMPGKJL : public ::System::Object
	{
	public:
		::RPGTools::Timeline::CharacterStoryMoveData* IGHAHBNLIJA; // 0x10
		::UnityEngine::Animator* APPGGMLEPLN; // 0x18
		::UnityEngine::Transform* PDJGEDNLBKJ; // 0x20
		::RPG::GameCore::AdventureCharacterController* KMAHMFPKIOI; // 0x28
		::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x30
		::System::Single NCENNMCAPJH; // 0x38
		::UnityEngine::Vector3 IHLPFCONLAP; // 0x3C
		::System::Single BEEHHBEGPBG; // 0x48
		::System::Single KCMOHJEDEMK; // 0x4C
		::System::Boolean HBIKMNHDANJ; // 0x50
		::System::Byte _padding0[0x3];
		::System::Single CNJPFIIHCHK; // 0x54
		::UnityEngine::Vector3 BJNKIKNBFOJ; // 0x58
		::RPG::GameCore::CharaStoryMoveState _CurrentMoveState_k__BackingField; // 0x64
		::System::Int32 NICLFKHCJPI; // 0x68
		::System::Single GDKGCIHCKFP; // 0x6C
		::UnityEngine::Vector3 JFLMPGIPCIA; // 0x70
		::UnityEngine::Vector3 CCIPMOJDNHE; // 0x7C
		::System::Single HNFOFDDACPP; // 0x88
		::System::Single PJJLEJDPNHI; // 0x8C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::CharaStoryMoveState get_CurrentMoveState()
		{
			return ((::RPG::GameCore::CharaStoryMoveState(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_GET_CURRENTMOVESTATE_OFFSET))(this);
		}

		::System::Void set_CurrentMoveState(::RPG::GameCore::CharaStoryMoveState a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CharaStoryMoveState))((::PBYTE)hIl2Cpp + IECNEMPGKJL_SET_CURRENTMOVESTATE_OFFSET))(this, a1);
		}

		::System::Single GKAJOHLHPLD()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_GKAJOHLHPLD_OFFSET))(this);
		}

		::System::Single HNACEOPGELH()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_HNACEOPGELH_OFFSET))(this);
		}

		::System::Single IPEHLAKBFHB()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_IPEHLAKBFHB_OFFSET))(this);
		}

		::System::Single LOOKPMFANOK()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_LOOKPMFANOK_OFFSET))(this);
		}

		::System::Single LMNDPBPJPNC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_LMNDPBPJPNC_OFFSET))(this);
		}

		::System::Single DNNFJCBMFHP()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_DNNFJCBMFHP_OFFSET))(this);
		}

		::System::Single OMBJCAKELMK()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_OMBJCAKELMK_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_DISPOSE_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::RPGTools::Timeline::CharacterStoryMoveData* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Animator* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPGTools::Timeline::CharacterStoryMoveData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + IECNEMPGKJL_KPJGDHLENIP_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::Vector3 JMNODNLAOKK(::UnityEngine::Vector3 a1, ::System::Single a2)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + IECNEMPGKJL_JMNODNLAOKK_OFFSET))(this, a1, a2);
		}

		::System::Void JLANKNHFKCN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_JLANKNHFKCN_OFFSET))(this);
		}

		::System::Void MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CharacterInputData*))((::PBYTE)hIl2Cpp + IECNEMPGKJL_MOCPCLHLAHK_OFFSET))(this, a1);
		}

		::System::Boolean IPCAPLLMHFP(::UnityEngine::AnimatorStateInfo a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AnimatorStateInfo))((::PBYTE)hIl2Cpp + IECNEMPGKJL_IPCAPLLMHFP_OFFSET))(this, a1);
		}

		::System::Void PFLPLEHIGIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_PFLPLEHIGIA_OFFSET))(this);
		}

		::System::Void GKKEGIFCLHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_GKKEGIFCLHF_OFFSET))(this);
		}

		::System::Single EBGGGDOPEDM(::System::Single a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IECNEMPGKJL_EBGGGDOPEDM_OFFSET))(this, a1, a2, a3);
		}

		::System::Void MKNHDEGGNFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_MKNHDEGGNFF_OFFSET))(this);
		}

		::System::Single NLLCMKEIKCA(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IECNEMPGKJL_NLLCMKEIKCA_OFFSET))(this, a1, a2);
		}

		::System::Single HGNJHJPJPGD()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_HGNJHJPJPGD_OFFSET))(this);
		}

		::System::Single HGNJHJPJPGD_1(::UnityEngine::Vector3 a1)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IECNEMPGKJL_HGNJHJPJPGD_1_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 JIGIHEMJHLO()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_JIGIHEMJHLO_OFFSET))(this);
		}

		::System::Boolean BFFPIEOBNBE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IECNEMPGKJL_BFFPIEOBNBE_OFFSET))(this);
		}

		::System::Void BMLAHBDBPPC(::System::String* a1, ::System::Single a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + IECNEMPGKJL_BMLAHBDBPPC_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean AEGMLJMJBDO(::RPG::GameCore::AdventureCharacterController* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::AdventureCharacterController*))((::PBYTE)hIl2Cpp + IECNEMPGKJL_AEGMLJMJBDO_OFFSET))(this, a1);
		}

	};
