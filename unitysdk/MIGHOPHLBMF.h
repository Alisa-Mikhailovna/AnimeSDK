#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MIGHOPHLBMF;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define MIGHOPHLBMF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C707A0)
#define MIGHOPHLBMF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C709D0)
#define MIGHOPHLBMF_CLONE_OFFSET UNITYSDK_OFFSET(0x20C70270)
#define MIGHOPHLBMF_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20C70230)
#define MIGHOPHLBMF_CTOR_OFFSET UNITYSDK_OFFSET(0x20C70220)
#define MIGHOPHLBMF_DNPBHEMIBPK_OFFSET UNITYSDK_OFFSET(0x20C70360)
#define MIGHOPHLBMF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20C70410)
#define MIGHOPHLBMF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C70370)
#define MIGHOPHLBMF_FOPLDCBOMFM_OFFSET UNITYSDK_OFFSET(0x20C70320)
#define MIGHOPHLBMF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C70510)
#define MIGHOPHLBMF_HGFGPILJEOP_OFFSET UNITYSDK_OFFSET(0x20C70330)
#define MIGHOPHLBMF_IMFBLHADADC_OFFSET UNITYSDK_OFFSET(0x20C70350)
#define MIGHOPHLBMF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C701B0)
#define MIGHOPHLBMF_KAHLNDAIFDL_OFFSET UNITYSDK_OFFSET(0x20C70340)
#define MIGHOPHLBMF_LHOPHLMOHMJ_OFFSET UNITYSDK_OFFSET(0x20C70300)
#define MIGHOPHLBMF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20C70920)
#define MIGHOPHLBMF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C708D0)
#define MIGHOPHLBMF_NNBHOEMFHIF_OFFSET UNITYSDK_OFFSET(0x20C70310)
#define MIGHOPHLBMF_OGGIEJLNGHO_OFFSET UNITYSDK_OFFSET(0x20C702F0)
#define MIGHOPHLBMF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C70210)
#define MIGHOPHLBMF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C70540)
#define MIGHOPHLBMF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C705A0)

inline static constexpr unsigned int MIGHOPHLBMF_TypeDefinitionIndex = 28099;

	class MIGHOPHLBMF : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 PANHBLLDMGI; // 0x18
		::System::UInt32 GFMHFBDKDOE; // 0x1C
		::System::Boolean BBJIDLMAPDF; // 0x20
		::System::Boolean IOPOELIKMIE; // 0x21
		static ::Google::Protobuf::MessageParser_1<::MIGHOPHLBMF*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::MIGHOPHLBMF*>**)UnitySDK::FromName("", "MIGHOPHLBMF")->GetStaticField(0x37C30);
		}

		// static const ::System::Object EKJIPCEFPOG; // 0x0
		// static const ::System::Object CPDECFMCKEM; // 0x0
		// static const ::System::Object CCMPAAHICMH; // 0x0
		// static const ::System::Object EMPDMPHKKGB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MIGHOPHLBMF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MIGHOPHLBMF*))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIGHOPHLBMF_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::MIGHOPHLBMF*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::MIGHOPHLBMF*>*(*)())((::PBYTE)hIl2Cpp + MIGHOPHLBMF_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::MIGHOPHLBMF* Clone()
		{
			return ((::MIGHOPHLBMF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_CLONE_OFFSET))(this);
		}

		::System::Boolean OGGIEJLNGHO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_OGGIEJLNGHO_OFFSET))(this);
		}

		::System::Void LHOPHLMOHMJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_LHOPHLMOHMJ_OFFSET))(this, a1);
		}

		::System::UInt32 NNBHOEMFHIF()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_NNBHOEMFHIF_OFFSET))(this);
		}

		::System::Void FOPLDCBOMFM(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_FOPLDCBOMFM_OFFSET))(this, a1);
		}

		::System::Boolean HGFGPILJEOP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_HGFGPILJEOP_OFFSET))(this);
		}

		::System::Void KAHLNDAIFDL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_KAHLNDAIFDL_OFFSET))(this, a1);
		}

		::System::UInt32 IMFBLHADADC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_IMFBLHADADC_OFFSET))(this);
		}

		::System::Void DNPBHEMIBPK(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_DNPBHEMIBPK_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::MIGHOPHLBMF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MIGHOPHLBMF*))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::MIGHOPHLBMF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MIGHOPHLBMF*))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + MIGHOPHLBMF_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
