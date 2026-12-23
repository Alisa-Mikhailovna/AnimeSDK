#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/UITopEffectType.h"
#include "unitysdk/IGKFNIEJGLM.h"
class CNMJHHJGIAF;
class EANJILGOKBE;
class FDOICPJGACI;
class GBJHJNNIFMB;
class IOIIFAENPNH;
namespace RPG::GameCore { class UIImageNode; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define FDOICPJGACI_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0x1711FC30)
#define FDOICPJGACI_BAKIIABNOFG_OFFSET UNITYSDK_OFFSET(0x17120B20)
#define FDOICPJGACI_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0x1711FCE0)
#define FDOICPJGACI_BNEKJHADLNK_OFFSET UNITYSDK_OFFSET(0x17120790)
#define FDOICPJGACI_CENGMKDJHOJ_OFFSET UNITYSDK_OFFSET(0x1711FE60)
#define FDOICPJGACI_CFPMPMNIIIA_OFFSET UNITYSDK_OFFSET(0x171209A0)
#define FDOICPJGACI_CIBBJINBBIF_OFFSET UNITYSDK_OFFSET(0x17120F30)
#define FDOICPJGACI_CTOR_OFFSET UNITYSDK_OFFSET(0x17121040)
#define FDOICPJGACI_DPLBOIIMAEM_OFFSET UNITYSDK_OFFSET(0x17120590)
#define FDOICPJGACI_FNFBPFAOELN_OFFSET UNITYSDK_OFFSET(0x171201D0)
#define FDOICPJGACI_GDPMPNAOOAL_OFFSET UNITYSDK_OFFSET(0x17120FA0)
#define FDOICPJGACI_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0x17121000)
#define FDOICPJGACI_GET_SHOWCOUNT_OFFSET UNITYSDK_OFFSET(0x17120F80)
#define FDOICPJGACI_GMFCFCGIOEB_OFFSET UNITYSDK_OFFSET(0x17120CD0)
#define FDOICPJGACI_GNOAMOOGBAC_OFFSET UNITYSDK_OFFSET(0x1711FDA0)
#define FDOICPJGACI_HCKJDLAGMFA_OFFSET UNITYSDK_OFFSET(0x17120540)
#define FDOICPJGACI_ILDBHNDGCIJ_OFFSET UNITYSDK_OFFSET(0x17120070)
#define FDOICPJGACI_IOMAGEGAMPH_OFFSET UNITYSDK_OFFSET(0x171203C0)
#define FDOICPJGACI_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x17120ED0)
#define FDOICPJGACI_KBOJFONKFKN_OFFSET UNITYSDK_OFFSET(0x17120190)
#define FDOICPJGACI_LCOBMKPDCFC_OFFSET UNITYSDK_OFFSET(0x171204D0)
#define FDOICPJGACI_LICJMIHBMJP_OFFSET UNITYSDK_OFFSET(0x17120890)
#define FDOICPJGACI_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x171202E0)
#define FDOICPJGACI_MNKGOCKIDFA_OFFSET UNITYSDK_OFFSET(0x1711FF70)
#define FDOICPJGACI_NPAOKGGMHNF_OFFSET UNITYSDK_OFFSET(0x17120810)
#define FDOICPJGACI_SET_SHOWCOUNT_OFFSET UNITYSDK_OFFSET(0x17120F90)
#define FDOICPJGACI__ONBIND_OFFSET UNITYSDK_OFFSET(0x1711F300)
#define FDOICPJGACI__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x17120140)
#define FDOICPJGACI__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x1711F2A0)
#define FDOICPJGACI__ONTICK_OFFSET UNITYSDK_OFFSET(0x17120010)
#define FDOICPJGACI__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1711FC80)

inline static constexpr unsigned int FDOICPJGACI_TypeDefinitionIndex = 75258;

	class FDOICPJGACI : public ::FMPCODLIOLG
	{
	public:
		::System::Action_1<::FDOICPJGACI*>* JINBDOJBKKO; // 0x68
		::Il2CppArray<::System::String*>* NFPCFFLCEOE; // 0x70
		::IOIIFAENPNH* IIJGMKEKLIN; // 0x78
		::UnityEngine::Animator* APPGGMLEPLN; // 0x80
		::UnityEngine::Animation* PMOJILOJEPE; // 0x88
		::UnityEngine::UI::Text* GEPFFDDHPAI; // 0x90
		::System::Single AOFOCKCLJMD; // 0x98
		::System::Single LCKKNPIILDM; // 0x9C
		::System::Boolean GFAMGLFOMGI; // 0xA0
		::System::Boolean LBLNOBEECDD; // 0xA1
		::System::Byte _padding0[0x2];
		::System::Int32 _ShowCount_k__BackingField; // 0xA4
		// static const ::System::Object PFOIMJHJJKE; // 0x0
		// static const ::System::Object MJDMGHCGIAC; // 0x0
		// static const ::System::Object LDIDGJLMLDB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_CTOR_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + FDOICPJGACI__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FDOICPJGACI__ONTICK_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI__ONDISPOSE_OFFSET))(this);
		}

		::UnityEngine::Transform* KBOJFONKFKN()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_KBOJFONKFKN_OFFSET))(this);
		}

		::System::Void FNFBPFAOELN(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDOICPJGACI_FNFBPFAOELN_OFFSET))(this, a1);
		}

		::System::Void LJBCDJNNBJH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_LJBCDJNNBJH_OFFSET))(this);
		}

		::System::Boolean IOMAGEGAMPH(::RPG::GameCore::UITopEffectType a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::UITopEffectType))((::PBYTE)hIl2Cpp + FDOICPJGACI_IOMAGEGAMPH_OFFSET))(this, a1);
		}

		::System::Void HCKJDLAGMFA(::System::Action_1<::FDOICPJGACI*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::FDOICPJGACI*>*))((::PBYTE)hIl2Cpp + FDOICPJGACI_HCKJDLAGMFA_OFFSET))(this, a1);
		}

		::System::Void DPLBOIIMAEM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_DPLBOIIMAEM_OFFSET))(this);
		}

		::System::Void NPAOKGGMHNF(::GBJHJNNIFMB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GBJHJNNIFMB*))((::PBYTE)hIl2Cpp + FDOICPJGACI_NPAOKGGMHNF_OFFSET))(this, a1);
		}

		::System::Void CFPMPMNIIIA(::System::Collections::Generic::List_1<::RPG::GameCore::UIImageNode*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::GameCore::UIImageNode*>*))((::PBYTE)hIl2Cpp + FDOICPJGACI_CFPMPMNIIIA_OFFSET))(this, a1);
		}

		::System::Void LICJMIHBMJP(::System::Collections::Generic::List_1<::CNMJHHJGIAF*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::CNMJHHJGIAF*>*))((::PBYTE)hIl2Cpp + FDOICPJGACI_LICJMIHBMJP_OFFSET))(this, a1);
		}

		::System::Void BAKIIABNOFG(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FDOICPJGACI_BAKIIABNOFG_OFFSET))(this, a1);
		}

		::System::Void GMFCFCGIOEB(::UnityEngine::Animator* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::System::String*))((::PBYTE)hIl2Cpp + FDOICPJGACI_GMFCFCGIOEB_OFFSET))(this, a1, a2);
		}

		::System::Void BIOBBNGDGDF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_BIOBBNGDGDF_OFFSET))(this);
		}

		::System::Void BNEKJHADLNK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_BNEKJHADLNK_OFFSET))(this);
		}

		::System::Void LCOBMKPDCFC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FDOICPJGACI_LCOBMKPDCFC_OFFSET))(this, a1);
		}

		::System::Void ILDBHNDGCIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_ILDBHNDGCIJ_OFFSET))(this);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void GNOAMOOGBAC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_GNOAMOOGBAC_OFFSET))(this);
		}

		::System::Void CENGMKDJHOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_CENGMKDJHOJ_OFFSET))(this);
		}

		::System::Void MNKGOCKIDFA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_MNKGOCKIDFA_OFFSET))(this);
		}

		::EANJILGOKBE* ANALOEDDDHD()
		{
			return ((::EANJILGOKBE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_ANALOEDDDHD_OFFSET))(this);
		}

		::System::Boolean CIBBJINBBIF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_CIBBJINBBIF_OFFSET))(this);
		}

		::System::Int32 get_ShowCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_GET_SHOWCOUNT_OFFSET))(this);
		}

		::System::Void set_ShowCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDOICPJGACI_SET_SHOWCOUNT_OFFSET))(this, a1);
		}

		::System::Boolean GDPMPNAOOAL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_GDPMPNAOOAL_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOICPJGACI_GET_HASTICK_OFFSET))(this);
		}

	};
