#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LIBBPNHIGAG;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define LIBBPNHIGAG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B6A520)
#define LIBBPNHIGAG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B6A740)
#define LIBBPNHIGAG_CLONE_OFFSET UNITYSDK_OFFSET(0x20B6A170)
#define LIBBPNHIGAG_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20B6A140)
#define LIBBPNHIGAG_CTOR_OFFSET UNITYSDK_OFFSET(0x20B6A130)
#define LIBBPNHIGAG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20B6A2A0)
#define LIBBPNHIGAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B6A1D0)
#define LIBBPNHIGAG_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20B6A1C0)
#define LIBBPNHIGAG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B6A410)
#define LIBBPNHIGAG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B6A0F0)
#define LIBBPNHIGAG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20B6A5E0)
#define LIBBPNHIGAG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B6A5B0)
#define LIBBPNHIGAG_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20B6A1B0)
#define LIBBPNHIGAG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B6A120)
#define LIBBPNHIGAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B6A440)
#define LIBBPNHIGAG_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B6A4A0)

inline static constexpr unsigned int LIBBPNHIGAG_TypeDefinitionIndex = 29760;

	class LIBBPNHIGAG : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 NAEACGPKNNH; // 0x18
		static ::Google::Protobuf::MessageParser_1<::LIBBPNHIGAG*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::LIBBPNHIGAG*>**)UnitySDK::FromName("", "LIBBPNHIGAG")->GetStaticField(0x1E800);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBBPNHIGAG_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LIBBPNHIGAG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LIBBPNHIGAG*))((::PBYTE)hIl2Cpp + LIBBPNHIGAG_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIBBPNHIGAG_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::LIBBPNHIGAG*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::LIBBPNHIGAG*>*(*)())((::PBYTE)hIl2Cpp + LIBBPNHIGAG_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBBPNHIGAG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::LIBBPNHIGAG* Clone()
		{
			return ((::LIBBPNHIGAG*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBBPNHIGAG_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBBPNHIGAG_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LIBBPNHIGAG_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LIBBPNHIGAG_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::LIBBPNHIGAG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LIBBPNHIGAG*))((::PBYTE)hIl2Cpp + LIBBPNHIGAG_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBBPNHIGAG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBBPNHIGAG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LIBBPNHIGAG_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBBPNHIGAG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::LIBBPNHIGAG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LIBBPNHIGAG*))((::PBYTE)hIl2Cpp + LIBBPNHIGAG_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LIBBPNHIGAG_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
