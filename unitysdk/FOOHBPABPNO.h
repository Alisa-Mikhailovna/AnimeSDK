#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FOOHBPABPNO;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define FOOHBPABPNO_BFCKKDBJEEJ_OFFSET UNITYSDK_OFFSET(0x205C0340)
#define FOOHBPABPNO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205C06B0)
#define FOOHBPABPNO_CCTOR_OFFSET UNITYSDK_OFFSET(0x205C08D0)
#define FOOHBPABPNO_CLONE_OFFSET UNITYSDK_OFFSET(0x205C0300)
#define FOOHBPABPNO_CTOR_1_OFFSET UNITYSDK_OFFSET(0x205C02D0)
#define FOOHBPABPNO_CTOR_OFFSET UNITYSDK_OFFSET(0x205C02C0)
#define FOOHBPABPNO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x205C0430)
#define FOOHBPABPNO_EQUALS_OFFSET UNITYSDK_OFFSET(0x205C0360)
#define FOOHBPABPNO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205C05A0)
#define FOOHBPABPNO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205C0280)
#define FOOHBPABPNO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x205C0770)
#define FOOHBPABPNO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205C0740)
#define FOOHBPABPNO_PBKMFMDLLKJ_OFFSET UNITYSDK_OFFSET(0x205C0350)
#define FOOHBPABPNO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205C02B0)
#define FOOHBPABPNO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205C05D0)
#define FOOHBPABPNO_WRITETO_OFFSET UNITYSDK_OFFSET(0x205C0630)

inline static constexpr unsigned int FOOHBPABPNO_TypeDefinitionIndex = 33021;

	class FOOHBPABPNO : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 FGDIKGKCCFN; // 0x18
		static ::Google::Protobuf::MessageParser_1<::FOOHBPABPNO*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::FOOHBPABPNO*>**)UnitySDK::FromName("", "FOOHBPABPNO")->GetStaticField(0x5B5C0);
		}

		// static const ::System::Object CLJJLLDPMBN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOHBPABPNO_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::FOOHBPABPNO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FOOHBPABPNO*))((::PBYTE)hIl2Cpp + FOOHBPABPNO_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOOHBPABPNO_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::FOOHBPABPNO*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::FOOHBPABPNO*>*(*)())((::PBYTE)hIl2Cpp + FOOHBPABPNO_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOHBPABPNO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::FOOHBPABPNO* Clone()
		{
			return ((::FOOHBPABPNO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOHBPABPNO_CLONE_OFFSET))(this);
		}

		::System::UInt32 BFCKKDBJEEJ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOHBPABPNO_BFCKKDBJEEJ_OFFSET))(this);
		}

		::System::Void PBKMFMDLLKJ(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FOOHBPABPNO_PBKMFMDLLKJ_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FOOHBPABPNO_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::FOOHBPABPNO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FOOHBPABPNO*))((::PBYTE)hIl2Cpp + FOOHBPABPNO_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOHBPABPNO_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOHBPABPNO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + FOOHBPABPNO_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOHBPABPNO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::FOOHBPABPNO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FOOHBPABPNO*))((::PBYTE)hIl2Cpp + FOOHBPABPNO_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + FOOHBPABPNO_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
