#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class CEEGMMCFCBG;
class CNIPJLLHIJA;
class MGFNPLKAALN;
class OBJANKHLNGO;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KCIDOKIGACH_ADD_HANDLEEXIT_OFFSET UNITYSDK_OFFSET(0xC2A7370)
#define KCIDOKIGACH_CCHJEFPJBFD_OFFSET UNITYSDK_OFFSET(0xC2A72B0)
#define KCIDOKIGACH_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A7440)
#define KCIDOKIGACH_FICJINGODOM_OFFSET UNITYSDK_OFFSET(0xC2A71B0)
#define KCIDOKIGACH_GET_CMTCOUNT_OFFSET UNITYSDK_OFFSET(0xC2A71A0)
#define KCIDOKIGACH_GET_CMTS_OFFSET UNITYSDK_OFFSET(0xC2A7160)
#define KCIDOKIGACH_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xC2A7180)
#define KCIDOKIGACH_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC2A7170)
#define KCIDOKIGACH_GET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0xC2A7190)
#define KCIDOKIGACH_GET_REPORTID_OFFSET UNITYSDK_OFFSET(0xC2A7430)
#define KCIDOKIGACH_MNLMDIHJFGF_OFFSET UNITYSDK_OFFSET(0xC2A75B0)
#define KCIDOKIGACH_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xC2A74D0)
#define KCIDOKIGACH_OGNJAICKAOB_OFFSET UNITYSDK_OFFSET(0xC2A71F0)
#define KCIDOKIGACH_REMOVE_HANDLEEXIT_OFFSET UNITYSDK_OFFSET(0xC2A73D0)
#define KCIDOKIGACH___ONEXIT_B__33_0_OFFSET UNITYSDK_OFFSET(0xC2A7710)

inline static constexpr unsigned int KCIDOKIGACH_TypeDefinitionIndex = 84372;

	class KCIDOKIGACH : public ::System::Object
	{
	public:
		::System::String* _ImagePath_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::CNIPJLLHIJA*>* _Cmts_k__BackingField; // 0x18
		::MGFNPLKAALN* IIDIJLNGJNM; // 0x20
		::System::Action* HandleExit; // 0x28
		::OBJANKHLNGO* GJALMBBNNOF; // 0x30
		::System::Action* MDHOFBGIMIG; // 0x38
		::R3::ReactiveProperty_1<::System::Boolean>* LJJADGBEGGC; // 0x40
		::System::Int32 _CmtCount_k__BackingField; // 0x48
		::System::Single _LikeCount_k__BackingField; // 0x4C
		::System::UInt32 _ReportID_k__BackingField; // 0x50
		::System::Boolean FOFDKHPKNDH; // 0x54
		::System::Byte _padding0[0x3];
		::RPG::Client::TextID _Content_k__BackingField; // 0x58
		::System::Void _ctor(::OBJANKHLNGO* a1, ::MGFNPLKAALN* a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::Collections::Generic::IReadOnlyList_1<::CNIPJLLHIJA*>* a5, ::System::String* a6, ::RPG::Client::TextID a7, ::System::Single a8, ::System::Int32 a9, ::System::Action* a10)
		{
			return ((::System::Void(*)(::PVOID, ::OBJANKHLNGO*, ::MGFNPLKAALN*, ::System::UInt32, ::System::Boolean, ::System::Collections::Generic::IReadOnlyList_1<::CNIPJLLHIJA*>*, ::System::String*, ::RPG::Client::TextID, ::System::Single, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + KCIDOKIGACH_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
		}

		::System::Collections::Generic::IReadOnlyList_1<::CNIPJLLHIJA*>* get_Cmts()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::CNIPJLLHIJA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIDOKIGACH_GET_CMTS_OFFSET))(this);
		}

		::System::String* get_ImagePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIDOKIGACH_GET_IMAGEPATH_OFFSET))(this);
		}

		::RPG::Client::TextID get_Content()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIDOKIGACH_GET_CONTENT_OFFSET))(this);
		}

		::System::Single get_LikeCount()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIDOKIGACH_GET_LIKECOUNT_OFFSET))(this);
		}

		::System::Int32 get_CmtCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIDOKIGACH_GET_CMTCOUNT_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FICJINGODOM()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIDOKIGACH_FICJINGODOM_OFFSET))(this);
		}

		::CEEGMMCFCBG* OGNJAICKAOB()
		{
			return ((::CEEGMMCFCBG*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIDOKIGACH_OGNJAICKAOB_OFFSET))(this);
		}

		::CEEGMMCFCBG* CCHJEFPJBFD()
		{
			return ((::CEEGMMCFCBG*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIDOKIGACH_CCHJEFPJBFD_OFFSET))(this);
		}

		::System::Void add_HandleExit(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KCIDOKIGACH_ADD_HANDLEEXIT_OFFSET))(this, a1);
		}

		::System::Void remove_HandleExit(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KCIDOKIGACH_REMOVE_HANDLEEXIT_OFFSET))(this, a1);
		}

		::System::UInt32 get_ReportID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIDOKIGACH_GET_REPORTID_OFFSET))(this);
		}

		::System::Void NMPLHCJKEOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIDOKIGACH_NMPLHCJKEOI_OFFSET))(this);
		}

		::System::Void MNLMDIHJFGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIDOKIGACH_MNLMDIHJFGF_OFFSET))(this);
		}

		::System::Void __OnExit_b__33_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIDOKIGACH___ONEXIT_B__33_0_OFFSET))(this);
		}

	};
