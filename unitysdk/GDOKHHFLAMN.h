#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class CNBNDIABOEF;
class FLAMBPKHGEA;
class GFJLJCGAJLA;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System { class String; }

#define GDOKHHFLAMN_CTOR_OFFSET UNITYSDK_OFFSET(0x174463A0)
#define GDOKHHFLAMN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17446D00)
#define GDOKHHFLAMN_FNNKGBNIPBL_OFFSET UNITYSDK_OFFSET(0x17446520)
#define GDOKHHFLAMN_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x17446360)
#define GDOKHHFLAMN_GET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0x17446320)
#define GDOKHHFLAMN_GET_PENDINGTALKID_OFFSET UNITYSDK_OFFSET(0x17446380)
#define GDOKHHFLAMN_GET_TALKTEXT_OFFSET UNITYSDK_OFFSET(0x17446340)
#define GDOKHHFLAMN_IMENBCPGBKF_OFFSET UNITYSDK_OFFSET(0x17446C00)
#define GDOKHHFLAMN_NMLPJIEBBHN_OFFSET UNITYSDK_OFFSET(0x17446AD0)
#define GDOKHHFLAMN_SET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x17446370)
#define GDOKHHFLAMN_SET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0x17446330)
#define GDOKHHFLAMN_SET_PENDINGTALKID_OFFSET UNITYSDK_OFFSET(0x17446390)
#define GDOKHHFLAMN_SET_TALKTEXT_OFFSET UNITYSDK_OFFSET(0x17446350)
#define GDOKHHFLAMN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGCOOPITEMVIEWMODEL_GET_PRESENTATIONSTARTED_B__25_0_OFFSET UNITYSDK_OFFSET(0x17446EA0)
#define GDOKHHFLAMN___BUILDSTREAM_B__20_4_OFFSET UNITYSDK_OFFSET(0x17446E60)

inline static constexpr unsigned int GDOKHHFLAMN_TypeDefinitionIndex = 87936;

	class GDOKHHFLAMN : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::String*>* _AvatarIconPath_k__BackingField; // 0x10
		::R3::Observable_1<::System::UInt32>* _PendingTalkID_k__BackingField; // 0x18
		::R3::Observable_1<::RPG::Client::TextID>* _TalkText_k__BackingField; // 0x20
		::R3::ReadOnlyReactiveProperty_1<::FLAMBPKHGEA*>* LKAABAFJAHA; // 0x28
		::R3::Observable_1<::RPG::Client::TextID>* _AvatarName_k__BackingField; // 0x30
		::GFJLJCGAJLA* JLOAGDPKCOE; // 0x38
		::CNBNDIABOEF* ODKDCMINNAC; // 0x40
		::System::Boolean DOEMLBEFKEC; // 0x48
		::System::Boolean GFAMGLFOMGI; // 0x49
		::System::Void _ctor(::R3::Observable_1<::FLAMBPKHGEA*>* a1, ::R3::Observable_1<::System::Boolean>* a2, ::GFJLJCGAJLA* a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::FLAMBPKHGEA*>*, ::R3::Observable_1<::System::Boolean>*, ::GFJLJCGAJLA*, ::System::Boolean))((::PBYTE)hIl2Cpp + GDOKHHFLAMN_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_AvatarName()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOKHHFLAMN_GET_AVATARNAME_OFFSET))(this);
		}

		::System::Void set_AvatarName(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + GDOKHHFLAMN_SET_AVATARNAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_TalkText()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOKHHFLAMN_GET_TALKTEXT_OFFSET))(this);
		}

		::System::Void set_TalkText(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + GDOKHHFLAMN_SET_TALKTEXT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_AvatarIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOKHHFLAMN_GET_AVATARICONPATH_OFFSET))(this);
		}

		::System::Void set_AvatarIconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + GDOKHHFLAMN_SET_AVATARICONPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_PendingTalkID()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOKHHFLAMN_GET_PENDINGTALKID_OFFSET))(this);
		}

		::System::Void set_PendingTalkID(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + GDOKHHFLAMN_SET_PENDINGTALKID_OFFSET))(this, a1);
		}

		::System::Void FNNKGBNIPBL(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + GDOKHHFLAMN_FNNKGBNIPBL_OFFSET))(this, a1);
		}

		::System::Void NMLPJIEBBHN(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GDOKHHFLAMN_NMLPJIEBBHN_OFFSET))(this, a1);
		}

		::R3::Observer_1<::System::UInt32>* IMENBCPGBKF()
		{
			return ((::R3::Observer_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOKHHFLAMN_IMENBCPGBKF_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOKHHFLAMN_DISPOSE_OFFSET))(this);
		}

		::System::UInt32 __BuildStream_b__20_4(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GDOKHHFLAMN___BUILDSTREAM_B__20_4_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogCoopItemViewModel_get_PresentationStarted_b__25_0(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GDOKHHFLAMN__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGCOOPITEMVIEWMODEL_GET_PRESENTATIONSTARTED_B__25_0_OFFSET))(this, a1);
		}

	};
