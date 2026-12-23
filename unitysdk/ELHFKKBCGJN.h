#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingEffectHintKind.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class CNBNDIABOEF;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define ELHFKKBCGJN_BBAONIHHGGL_OFFSET UNITYSDK_OFFSET(0x16F2C780)
#define ELHFKKBCGJN_CTOR_OFFSET UNITYSDK_OFFSET(0x16F2CB50)
#define ELHFKKBCGJN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F2C9A0)
#define ELHFKKBCGJN_GET_HOLDDURATION_OFFSET UNITYSDK_OFFSET(0x16F2C750)
#define ELHFKKBCGJN_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x16F2C770)
#define ELHFKKBCGJN_GET_KIND_OFFSET UNITYSDK_OFFSET(0x16F2C730)
#define ELHFKKBCGJN_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0x16F2C740)
#define ELHFKKBCGJN_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x16F2C760)
#define ELHFKKBCGJN_GFBFDGJNKBK_OFFSET UNITYSDK_OFFSET(0x16F2C870)
#define ELHFKKBCGJN_ICDKGABMCBF_OFFSET UNITYSDK_OFFSET(0x16F2C8A0)
#define ELHFKKBCGJN_JFEAGCJPFAM_OFFSET UNITYSDK_OFFSET(0x16F2C850)
#define ELHFKKBCGJN_MFHFEEAJHLI_OFFSET UNITYSDK_OFFSET(0x16F2C860)
#define ELHFKKBCGJN_MILNDMLPIPG_OFFSET UNITYSDK_OFFSET(0x16F2C890)
#define ELHFKKBCGJN_NJHDLAPNLFA_OFFSET UNITYSDK_OFFSET(0x16F2C880)
#define ELHFKKBCGJN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEEFFECTHINTVIEWMODEL_GET_COMPLETED_B__29_0_OFFSET UNITYSDK_OFFSET(0x16F2CC70)

inline static constexpr unsigned int ELHFKKBCGJN_TypeDefinitionIndex = 88060;

	class ELHFKKBCGJN : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Single>* _HoldDuration_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind>* _Kind_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::RPG::Client::TextID>* _TextID_k__BackingField; // 0x20
		::CNBNDIABOEF* HFBIGPPDENF; // 0x28
		::R3::ReactiveProperty_1<::System::Boolean>* _IsVisible_k__BackingField; // 0x30
		::R3::ReactiveProperty_1<::UnityEngine::Vector3>* _WorldPosition_k__BackingField; // 0x38
		::System::Boolean GFAMGLFOMGI; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHFKKBCGJN_CTOR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind>* get_Kind()
		{
			return ((::R3::ReactiveProperty_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHFKKBCGJN_GET_KIND_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::RPG::Client::TextID>* get_TextID()
		{
			return ((::R3::ReactiveProperty_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHFKKBCGJN_GET_TEXTID_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Single>* get_HoldDuration()
		{
			return ((::R3::ReactiveProperty_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHFKKBCGJN_GET_HOLDDURATION_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::UnityEngine::Vector3>* get_WorldPosition()
		{
			return ((::R3::ReactiveProperty_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHFKKBCGJN_GET_WORLDPOSITION_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsVisible()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHFKKBCGJN_GET_ISVISIBLE_OFFSET))(this);
		}

		::System::Void BBAONIHHGGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHFKKBCGJN_BBAONIHHGGL_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind>* JFEAGCJPFAM()
		{
			return ((::R3::Observable_1<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHFKKBCGJN_JFEAGCJPFAM_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* MFHFEEAJHLI()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHFKKBCGJN_MFHFEEAJHLI_OFFSET))(this);
		}

		::R3::Observable_1<::System::Single>* GFBFDGJNKBK()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHFKKBCGJN_GFBFDGJNKBK_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* NJHDLAPNLFA()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHFKKBCGJN_NJHDLAPNLFA_OFFSET))(this);
		}

		::R3::Observable_1<::UnityEngine::Vector3>* MILNDMLPIPG()
		{
			return ((::R3::Observable_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHFKKBCGJN_MILNDMLPIPG_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* ICDKGABMCBF()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHFKKBCGJN_ICDKGABMCBF_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELHFKKBCGJN_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleEffectHintViewModel_get_Completed_b__29_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + ELHFKKBCGJN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEEFFECTHINTVIEWMODEL_GET_COMPLETED_B__29_0_OFFSET))(this, a1);
		}

	};
