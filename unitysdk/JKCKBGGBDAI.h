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

#define JKCKBGGBDAI_CONHJHAJHLN_OFFSET UNITYSDK_OFFSET(0xC128C40)
#define JKCKBGGBDAI_CTOR_OFFSET UNITYSDK_OFFSET(0xC128D50)
#define JKCKBGGBDAI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC129020)
#define JKCKBGGBDAI_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC128BA0)
#define JKCKBGGBDAI_GET_ISIMPORTANTVISIBLE_OFFSET UNITYSDK_OFFSET(0xC128BE0)
#define JKCKBGGBDAI_GET_ISINITIALFOCUSTARGET_OFFSET UNITYSDK_OFFSET(0xC128C20)
#define JKCKBGGBDAI_GET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xC128C00)
#define JKCKBGGBDAI_GET_ISREAD_OFFSET UNITYSDK_OFFSET(0xC128BC0)
#define JKCKBGGBDAI_GET_POSTID_OFFSET UNITYSDK_OFFSET(0xC128B10)
#define JKCKBGGBDAI_GET_POSTTEXT_OFFSET UNITYSDK_OFFSET(0xC128B80)
#define JKCKBGGBDAI_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xC128B60)
#define JKCKBGGBDAI_GET_USERHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xC128B40)
#define JKCKBGGBDAI_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0xC128B20)
#define JKCKBGGBDAI_GHECNKAMHJP_OFFSET UNITYSDK_OFFSET(0xC128F20)
#define JKCKBGGBDAI_HDHMAELCPEM_OFFSET UNITYSDK_OFFSET(0xC128DE0)
#define JKCKBGGBDAI_LMFEIBEACDJ_OFFSET UNITYSDK_OFFSET(0xC128EC0)
#define JKCKBGGBDAI_PLELPKFCJFI_OFFSET UNITYSDK_OFFSET(0xC128C80)
#define JKCKBGGBDAI_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC128BB0)
#define JKCKBGGBDAI_SET_ISIMPORTANTVISIBLE_OFFSET UNITYSDK_OFFSET(0xC128BF0)
#define JKCKBGGBDAI_SET_ISINITIALFOCUSTARGET_OFFSET UNITYSDK_OFFSET(0xC128C30)
#define JKCKBGGBDAI_SET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xC128C10)
#define JKCKBGGBDAI_SET_ISREAD_OFFSET UNITYSDK_OFFSET(0xC128BD0)
#define JKCKBGGBDAI_SET_POSTTEXT_OFFSET UNITYSDK_OFFSET(0xC128B90)
#define JKCKBGGBDAI_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xC128B70)
#define JKCKBGGBDAI_SET_USERHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xC128B50)
#define JKCKBGGBDAI_SET_USERNAME_OFFSET UNITYSDK_OFFSET(0xC128B30)
#define JKCKBGGBDAI__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOINTELLIGENCEPOSTCARDVIEWMODEL_GET_OPEN_B__51_0_OFFSET UNITYSDK_OFFSET(0xC129120)

inline static constexpr unsigned int JKCKBGGBDAI_TypeDefinitionIndex = 87986;

	class JKCKBGGBDAI : public ::System::Object
	{
	public:
		::CNBNDIABOEF* FNHLAPDONBP; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* IGINJBNHDLJ; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsImportantVisible_k__BackingField; // 0x20
		::R3::Observable_1<::System::Boolean>* _IsInitialFocusTarget_k__BackingField; // 0x28
		::R3::Observable_1<::System::Boolean>* _IsInteractable_k__BackingField; // 0x30
		::R3::Observable_1<::System::String*>* _UserHeadIconPath_k__BackingField; // 0x38
		::R3::Observable_1<::System::String*>* _ImagePath_k__BackingField; // 0x40
		::R3::Observer_1<::System::UInt32>* DHNHEPGNCME; // 0x48
		::R3::Observable_1<::System::Boolean>* _IsRead_k__BackingField; // 0x50
		::R3::Observable_1<::RPG::Client::TextID>* _UserName_k__BackingField; // 0x58
		::R3::Observable_1<::RPG::Client::TextID>* _Title_k__BackingField; // 0x60
		::R3::Observable_1<::RPG::Client::TextID>* _PostText_k__BackingField; // 0x68
		::System::UInt32 _PostID_k__BackingField; // 0x70
		::System::Boolean GFAMGLFOMGI; // 0x74
		::System::Void _ctor(::System::UInt32 a1, ::R3::Observer_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::R3::Observer_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_PostID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_GET_POSTID_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_UserName()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_GET_USERNAME_OFFSET))(this);
		}

		::System::Void set_UserName(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_SET_USERNAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_UserHeadIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_GET_USERHEADICONPATH_OFFSET))(this);
		}

		::System::Void set_UserHeadIconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_SET_USERHEADICONPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Title()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_GET_TITLE_OFFSET))(this);
		}

		::System::Void set_Title(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_SET_TITLE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_PostText()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_GET_POSTTEXT_OFFSET))(this);
		}

		::System::Void set_PostText(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_SET_POSTTEXT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_ImagePath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_GET_IMAGEPATH_OFFSET))(this);
		}

		::System::Void set_ImagePath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_SET_IMAGEPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsRead()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_GET_ISREAD_OFFSET))(this);
		}

		::System::Void set_IsRead(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_SET_ISREAD_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsImportantVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_GET_ISIMPORTANTVISIBLE_OFFSET))(this);
		}

		::System::Void set_IsImportantVisible(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_SET_ISIMPORTANTVISIBLE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsInteractable()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_GET_ISINTERACTABLE_OFFSET))(this);
		}

		::System::Void set_IsInteractable(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_SET_ISINTERACTABLE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsInitialFocusTarget()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_GET_ISINITIALFOCUSTARGET_OFFSET))(this);
		}

		::System::Void set_IsInitialFocusTarget(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_SET_ISINITIALFOCUSTARGET_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* CONHJHAJHLN()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_CONHJHAJHLN_OFFSET))(this);
		}

		::System::Boolean PLELPKFCJFI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_PLELPKFCJFI_OFFSET))(this);
		}

		::System::Void HDHMAELCPEM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_HDHMAELCPEM_OFFSET))(this, a1);
		}

		::System::Void LMFEIBEACDJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_LMFEIBEACDJ_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* GHECNKAMHJP()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_GHECNKAMHJP_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCKBGGBDAI_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooIntelligencePostCardViewModel_get_Open_b__51_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + JKCKBGGBDAI__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOINTELLIGENCEPOSTCARDVIEWMODEL_GET_OPEN_B__51_0_OFFSET))(this, a1);
		}

	};
