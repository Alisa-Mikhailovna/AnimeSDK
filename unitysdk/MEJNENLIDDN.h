#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class GNHEKDHMANH;
class HJCPBDECGML;
class IOLGDGNPEEO;
namespace RPG::Client { class BattleSilverWolf999CustomUIData; }
namespace RPG::Client { class CustomSlider; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define MEJNENLIDDN_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC910CB0)
#define MEJNENLIDDN_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC910DF0)
#define MEJNENLIDDN_BJHHKIPKDBO_OFFSET UNITYSDK_OFFSET(0xC910B30)
#define MEJNENLIDDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC910F50)
#define MEJNENLIDDN_DOKPJDIMHGC_OFFSET UNITYSDK_OFFSET(0xC910A90)
#define MEJNENLIDDN_GBHCJKBPNHF_OFFSET UNITYSDK_OFFSET(0xC910310)
#define MEJNENLIDDN_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xC910F10)
#define MEJNENLIDDN_GMGHJKHMHMJ_OFFSET UNITYSDK_OFFSET(0xC9102C0)
#define MEJNENLIDDN_IAPPKJBIGDD_OFFSET UNITYSDK_OFFSET(0xC9105F0)
#define MEJNENLIDDN_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC90FBB0)
#define MEJNENLIDDN_KEABDDNLFGD_OFFSET UNITYSDK_OFFSET(0xC910560)
#define MEJNENLIDDN_LEEEAMMHPFM_OFFSET UNITYSDK_OFFSET(0xC910140)
#define MEJNENLIDDN_LHDNMJEADDP_OFFSET UNITYSDK_OFFSET(0xC910AE0)
#define MEJNENLIDDN_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC910230)
#define MEJNENLIDDN_OCIFGHLNHDH_OFFSET UNITYSDK_OFFSET(0xC90FDF0)
#define MEJNENLIDDN_PBAEGKLHOIM_OFFSET UNITYSDK_OFFSET(0xC910BF0)
#define MEJNENLIDDN__ONBIND_OFFSET UNITYSDK_OFFSET(0xC90F700)
#define MEJNENLIDDN__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC90FAA0)
#define MEJNENLIDDN__ONTICK_OFFSET UNITYSDK_OFFSET(0xC90FFB0)
#define MEJNENLIDDN__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC90FB30)

inline static constexpr unsigned int MEJNENLIDDN_TypeDefinitionIndex = 74650;

	class MEJNENLIDDN : public ::FMPCODLIOLG
	{
	public:
		::System::Collections::Generic::List_1<::GNHEKDHMANH*>* EBCEHALBJHM; // 0x68
		::RPG::Client::BattleSilverWolf999CustomUIData* AHJEPNDLMJH; // 0x70
		::UnityEngine::RectTransform* FBKILIOPIKA; // 0x78
		::RPG::Client::CustomSlider* BPPPCCICHJO; // 0x80
		::UnityEngine::RectTransform* MPDPLHLANMA; // 0x88
		// static const ::System::String* DJCBDJMACFH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + MEJNENLIDDN__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MEJNENLIDDN__ONTICK_OFFSET))(this, a1);
		}

		::System::Void NKPPGDENJAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN_NKPPGDENJAE_OFFSET))(this);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void GBHCJKBPNHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN_GBHCJKBPNHF_OFFSET))(this);
		}

		::System::Void LEEEAMMHPFM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN_LEEEAMMHPFM_OFFSET))(this);
		}

		::System::Single IAPPKJBIGDD()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN_IAPPKJBIGDD_OFFSET))(this);
		}

		::System::Void DOKPJDIMHGC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN_DOKPJDIMHGC_OFFSET))(this);
		}

		::System::Void LHDNMJEADDP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN_LHDNMJEADDP_OFFSET))(this);
		}

		::System::Boolean OCIFGHLNHDH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN_OCIFGHLNHDH_OFFSET))(this);
		}

		::HJCPBDECGML* GMGHJKHMHMJ()
		{
			return ((::HJCPBDECGML*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN_GMGHJKHMHMJ_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::IOLGDGNPEEO*>* KEABDDNLFGD()
		{
			return ((::System::Collections::Generic::List_1<::IOLGDGNPEEO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN_KEABDDNLFGD_OFFSET))(this);
		}

		::System::Void BJHHKIPKDBO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MEJNENLIDDN_BJHHKIPKDBO_OFFSET))(this, a1);
		}

		::System::Void PBAEGKLHOIM(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MEJNENLIDDN_PBAEGKLHOIM_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN_AUTOREMOVECALLBACK_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJNENLIDDN_GET_HASTICK_OFFSET))(this);
		}

	};
