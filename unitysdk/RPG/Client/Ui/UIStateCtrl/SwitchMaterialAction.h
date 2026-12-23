#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/UI/UIStateCtrl/AsyncAction.h"
#include "unitysdk/RPG/Client/WeakAssetReference.h"
namespace RPG::Client::UI::UIStateCtrl { class MaterialParameterData; }
namespace RPG::Client::UI::UIStateCtrl { class MaterialSwitchTarget; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture; }

#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ACANHBHDLCF_OFFSET UNITYSDK_OFFSET(0xF7B30A0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_CHOBPOFDOIH_OFFSET UNITYSDK_OFFSET(0xF7B3690)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B4250)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ECOKDAGPMND_OFFSET UNITYSDK_OFFSET(0xF7B37F0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_FDIHPNJPGDN_OFFSET UNITYSDK_OFFSET(0xF7B4020)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0xF7B32C0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_IPNFPCABKHC_OFFSET UNITYSDK_OFFSET(0xF7B2770)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_KJMHCOCKBDO_OFFSET UNITYSDK_OFFSET(0xF7B35F0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_KLPLLFPNEDE_OFFSET UNITYSDK_OFFSET(0xF7B2D60)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LIJFLBLLMHG_OFFSET UNITYSDK_OFFSET(0xF7B30E0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LJCLGKCBKLE_OFFSET UNITYSDK_OFFSET(0xF7B35B0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xF7B2B90)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF7B2320)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_NMKBEBFBPNO_OFFSET UNITYSDK_OFFSET(0xF7B2830)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ODMGEJIFIDL_OFFSET UNITYSDK_OFFSET(0xF7B41C0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PFOOEFJNOIO_OFFSET UNITYSDK_OFFSET(0xF7B3120)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PGINBBLCFOK_OFFSET UNITYSDK_OFFSET(0xF7B3CC0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PIGAMMFMDBJ_OFFSET UNITYSDK_OFFSET(0xF7B4160)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PNGCDKNHFFP_OFFSET UNITYSDK_OFFSET(0xF7B3570)

namespace RPG::Client::UI::UIStateCtrl
{
	inline static constexpr unsigned int SwitchMaterialAction_TypeDefinitionIndex = 77436;

	class SwitchMaterialAction : public ::RPG::Client::UI::UIStateCtrl::AsyncAction
	{
	public:
		::System::Collections::Generic::List_1<::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget*>* MaterialTargets; // 0x28
		::RPG::Client::WeakAssetReference MaterialReference; // 0x30
		::System::Boolean ModifyMaterialParameters; // 0x40
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::RPG::Client::UI::UIStateCtrl::MaterialParameterData*>* MaterialParameters; // 0x48
		::UnityEngine::Material* _MaterialInstance; // 0x50
		::UnityEngine::Material* _LoadedMaterial; // 0x58
		::System::Collections::Generic::Dictionary_2<::RPG::Client::WeakAssetReference, ::System::Object*>* _LoadedTextures; // 0x60
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_CTOR_OFFSET))(this);
		}

		::System::Void MGFLFCHMGPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_MGFLFCHMGPA_OFFSET))(this);
		}

		::System::Void LJOLGCNKIEH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LJOLGCNKIEH_OFFSET))(this, a1);
		}

		::System::Void ACANHBHDLCF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ACANHBHDLCF_OFFSET))(this);
		}

		::System::Void LIJFLBLLMHG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LIJFLBLLMHG_OFFSET))(this);
		}

		::System::Void PFOOEFJNOIO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PFOOEFJNOIO_OFFSET))(this, a1);
		}

		::System::Void FNACALDOOIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_FNACALDOOIF_OFFSET))(this);
		}

		::System::Boolean LJCLGKCBKLE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LJCLGKCBKLE_OFFSET))(this);
		}

		::System::Boolean PNGCDKNHFFP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PNGCDKNHFFP_OFFSET))(this);
		}

		::System::Void IPNFPCABKHC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_IPNFPCABKHC_OFFSET))(this);
		}

		::System::Void NMKBEBFBPNO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_NMKBEBFBPNO_OFFSET))(this);
		}

		::System::Void KLPLLFPNEDE(::RPG::Client::UI::UIStateCtrl::MaterialParameterData* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UI::UIStateCtrl::MaterialParameterData*, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_KLPLLFPNEDE_OFFSET))(this, a1, a2);
		}

		::System::Void KJMHCOCKBDO(::RPG::Client::UI::UIStateCtrl::MaterialParameterData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UI::UIStateCtrl::MaterialParameterData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_KJMHCOCKBDO_OFFSET))(this, a1);
		}

		::System::Void CHOBPOFDOIH(::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_CHOBPOFDOIH_OFFSET))(this, a1);
		}

		::System::Void ECOKDAGPMND(::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget* a1, ::RPG::Client::UI::UIStateCtrl::MaterialParameterData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget*, ::RPG::Client::UI::UIStateCtrl::MaterialParameterData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ECOKDAGPMND_OFFSET))(this, a1, a2);
		}

		::System::Boolean PGINBBLCFOK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PGINBBLCFOK_OFFSET))(this);
		}

		::UnityEngine::Texture* FDIHPNJPGDN(::RPG::Client::WeakAssetReference a1)
		{
			return ((::UnityEngine::Texture*(*)(::PVOID, ::RPG::Client::WeakAssetReference))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_FDIHPNJPGDN_OFFSET))(this, a1);
		}

		::System::Boolean PIGAMMFMDBJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PIGAMMFMDBJ_OFFSET))(this);
		}

		::System::Boolean ODMGEJIFIDL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ODMGEJIFIDL_OFFSET))(this);
		}

	};
}
