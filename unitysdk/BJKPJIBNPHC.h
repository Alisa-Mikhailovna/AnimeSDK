#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJCBOKGJFHE.h"
#include "unitysdk/System/Object.h"
class BJKPJIBNPHC;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define BJKPJIBNPHC_AKDNKOKFCJP_OFFSET UNITYSDK_OFFSET(0x20011040)
#define BJKPJIBNPHC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200113A0)
#define BJKPJIBNPHC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20011760)
#define BJKPJIBNPHC_CLONE_OFFSET UNITYSDK_OFFSET(0x20010F90)
#define BJKPJIBNPHC_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20010F50)
#define BJKPJIBNPHC_CTOR_OFFSET UNITYSDK_OFFSET(0x20010F40)
#define BJKPJIBNPHC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x200110F0)
#define BJKPJIBNPHC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20011070)
#define BJKPJIBNPHC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200111C0)
#define BJKPJIBNPHC_GOIMIKBPKHK_OFFSET UNITYSDK_OFFSET(0x20011020)
#define BJKPJIBNPHC_HJHIAFIHHOL_OFFSET UNITYSDK_OFFSET(0x20011010)
#define BJKPJIBNPHC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20010ED0)
#define BJKPJIBNPHC_KFDLMMDAIED_OFFSET UNITYSDK_OFFSET(0x20011050)
#define BJKPJIBNPHC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x200115C0)
#define BJKPJIBNPHC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20011570)
#define BJKPJIBNPHC_OIDAGILFOIH_OFFSET UNITYSDK_OFFSET(0x20011060)
#define BJKPJIBNPHC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20010F30)
#define BJKPJIBNPHC_PPPKJICHPAD_OFFSET UNITYSDK_OFFSET(0x20011030)
#define BJKPJIBNPHC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200111F0)
#define BJKPJIBNPHC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20011250)

inline static constexpr unsigned int BJKPJIBNPHC_TypeDefinitionIndex = 36101;

	class BJKPJIBNPHC : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::EJCBOKGJFHE JILBEPKHINJ; // 0x18
		::System::UInt32 HGPAHCMJOLA; // 0x1C
		::System::UInt32 OKHIOMLIGGJ; // 0x20
		static ::Google::Protobuf::MessageParser_1<::BJKPJIBNPHC*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::BJKPJIBNPHC*>**)UnitySDK::FromName("", "BJKPJIBNPHC")->GetStaticField(0x433A0);
		}

		// static const ::System::Object AAGFFKJIINK; // 0x0
		// static const ::System::Object LMFHJFMIJJL; // 0x0
		// static const ::System::Object PPMNDLLOGCG; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::BJKPJIBNPHC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BJKPJIBNPHC*))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJKPJIBNPHC_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::BJKPJIBNPHC*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::BJKPJIBNPHC*>*(*)())((::PBYTE)hIl2Cpp + BJKPJIBNPHC_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::BJKPJIBNPHC* Clone()
		{
			return ((::BJKPJIBNPHC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_CLONE_OFFSET))(this);
		}

		::EJCBOKGJFHE HJHIAFIHHOL()
		{
			return ((::EJCBOKGJFHE(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_HJHIAFIHHOL_OFFSET))(this);
		}

		::System::Void GOIMIKBPKHK(::EJCBOKGJFHE a1)
		{
			return ((::System::Void(*)(::PVOID, ::EJCBOKGJFHE))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_GOIMIKBPKHK_OFFSET))(this, a1);
		}

		::System::UInt32 PPPKJICHPAD()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_PPPKJICHPAD_OFFSET))(this);
		}

		::System::Void AKDNKOKFCJP(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_AKDNKOKFCJP_OFFSET))(this, a1);
		}

		::System::UInt32 KFDLMMDAIED()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_KFDLMMDAIED_OFFSET))(this);
		}

		::System::Void OIDAGILFOIH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_OIDAGILFOIH_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::BJKPJIBNPHC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BJKPJIBNPHC*))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::BJKPJIBNPHC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BJKPJIBNPHC*))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + BJKPJIBNPHC_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
