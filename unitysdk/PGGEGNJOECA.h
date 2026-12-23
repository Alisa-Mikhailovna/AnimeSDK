#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class CNBNDIABOEF;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class String; }

#define PGGEGNJOECA_CBNIAFFHGMP_OFFSET UNITYSDK_OFFSET(0xD355E80)
#define PGGEGNJOECA_CTOR_OFFSET UNITYSDK_OFFSET(0xD356160)
#define PGGEGNJOECA_DEENJJHAMOL_OFFSET UNITYSDK_OFFSET(0xD355BF0)
#define PGGEGNJOECA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD355FA0)
#define PGGEGNJOECA_DMAHFBFOKMP_OFFSET UNITYSDK_OFFSET(0xD355E50)
#define PGGEGNJOECA_EDLMOOCBKNL_OFFSET UNITYSDK_OFFSET(0xD355E60)
#define PGGEGNJOECA_GET_BUFFDESCTEXT_OFFSET UNITYSDK_OFFSET(0xD355BB0)
#define PGGEGNJOECA_GET_CLOSED_OFFSET UNITYSDK_OFFSET(0xD355BD0)
#define PGGEGNJOECA_GET_CUTINNAMETEXT_OFFSET UNITYSDK_OFFSET(0xD355B90)
#define PGGEGNJOECA_GET_DISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0xD355BC0)
#define PGGEGNJOECA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD355B80)
#define PGGEGNJOECA_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xD355B70)
#define PGGEGNJOECA_GET_ISBUFF_OFFSET UNITYSDK_OFFSET(0xD355BA0)
#define PGGEGNJOECA_HADJGNGBKDG_OFFSET UNITYSDK_OFFSET(0xD355EA0)
#define PGGEGNJOECA_HDJFMBBJEBG_OFFSET UNITYSDK_OFFSET(0xD355E90)
#define PGGEGNJOECA_JAHCEFEEJJK_OFFSET UNITYSDK_OFFSET(0xD355E70)
#define PGGEGNJOECA_LDDJNLELKKP_OFFSET UNITYSDK_OFFSET(0xD355E40)
#define PGGEGNJOECA_ONGFFOMPEIH_OFFSET UNITYSDK_OFFSET(0xD355C40)
#define PGGEGNJOECA_SET_CLOSED_OFFSET UNITYSDK_OFFSET(0xD355BE0)
#define PGGEGNJOECA__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECUTINDIALOGVIEWMODEL_GET_PRESENTATIONCOMPLETED_B__39_0_OFFSET UNITYSDK_OFFSET(0xD356380)

inline static constexpr unsigned int PGGEGNJOECA_TypeDefinitionIndex = 88048;

	class PGGEGNJOECA : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* _IsActive_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::Single>* _DisplayDuration_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::System::String*>* _ImagePath_k__BackingField; // 0x20
		::CNBNDIABOEF* HFHMMDJLOKI; // 0x28
		::R3::Observer_1<::R3::Unit>* _Closed_k__BackingField; // 0x30
		::R3::ReactiveProperty_1<::System::Boolean>* _IsBuff_k__BackingField; // 0x38
		::R3::ReactiveProperty_1<::RPG::Client::TextID>* _BuffDescText_k__BackingField; // 0x40
		::R3::ReactiveProperty_1<::RPG::Client::TextID>* _CutinNameText_k__BackingField; // 0x48
		::System::Boolean GFAMGLFOMGI; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_CTOR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsActive()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_GET_ISACTIVE_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::String*>* get_ImagePath()
		{
			return ((::R3::ReactiveProperty_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_GET_IMAGEPATH_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::RPG::Client::TextID>* get_CutinNameText()
		{
			return ((::R3::ReactiveProperty_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_GET_CUTINNAMETEXT_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsBuff()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_GET_ISBUFF_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::RPG::Client::TextID>* get_BuffDescText()
		{
			return ((::R3::ReactiveProperty_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_GET_BUFFDESCTEXT_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Single>* get_DisplayDuration()
		{
			return ((::R3::ReactiveProperty_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_GET_DISPLAYDURATION_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* get_Closed()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_GET_CLOSED_OFFSET))(this);
		}

		::System::Void set_Closed(::R3::Observer_1<::R3::Unit>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + PGGEGNJOECA_SET_CLOSED_OFFSET))(this, a1);
		}

		::System::Void DEENJJHAMOL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_DEENJJHAMOL_OFFSET))(this);
		}

		::System::Void ONGFFOMPEIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_ONGFFOMPEIH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* LDDJNLELKKP()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_LDDJNLELKKP_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* DMAHFBFOKMP()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_DMAHFBFOKMP_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* EDLMOOCBKNL()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_EDLMOOCBKNL_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* JAHCEFEEJJK()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_JAHCEFEEJJK_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* CBNIAFFHGMP()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_CBNIAFFHGMP_OFFSET))(this);
		}

		::R3::Observable_1<::System::Single>* HDJFMBBJEBG()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_HDJFMBBJEBG_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* HADJGNGBKDG()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_HADJGNGBKDG_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGEGNJOECA_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCutinDialogViewModel_get_PresentationCompleted_b__39_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + PGGEGNJOECA__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECUTINDIALOGVIEWMODEL_GET_PRESENTATIONCOMPLETED_B__39_0_OFFSET))(this, a1);
		}

	};
