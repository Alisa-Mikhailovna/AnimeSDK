#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ICJJFFBPOGC;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define ICJJFFBPOGC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20813E90)
#define ICJJFFBPOGC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20813F30)
#define ICJJFFBPOGC_CLONE_OFFSET UNITYSDK_OFFSET(0x20813B80)
#define ICJJFFBPOGC_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20813B50)
#define ICJJFFBPOGC_CTOR_OFFSET UNITYSDK_OFFSET(0x20813B40)
#define ICJJFFBPOGC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20813C90)
#define ICJJFFBPOGC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20813BC0)
#define ICJJFFBPOGC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20813DF0)
#define ICJJFFBPOGC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20813B00)
#define ICJJFFBPOGC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20813EE0)
#define ICJJFFBPOGC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20813EB0)
#define ICJJFFBPOGC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20813B30)
#define ICJJFFBPOGC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20813E20)
#define ICJJFFBPOGC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20813E80)

inline static constexpr unsigned int ICJJFFBPOGC_TypeDefinitionIndex = 33803;

	class ICJJFFBPOGC : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::ICJJFFBPOGC*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::ICJJFFBPOGC*>**)UnitySDK::FromName("", "ICJJFFBPOGC")->GetStaticField(0x2B700);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJJFFBPOGC_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::ICJJFFBPOGC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ICJJFFBPOGC*))((::PBYTE)hIl2Cpp + ICJJFFBPOGC_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICJJFFBPOGC_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::ICJJFFBPOGC*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::ICJJFFBPOGC*>*(*)())((::PBYTE)hIl2Cpp + ICJJFFBPOGC_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJJFFBPOGC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::ICJJFFBPOGC* Clone()
		{
			return ((::ICJJFFBPOGC*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJJFFBPOGC_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ICJJFFBPOGC_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::ICJJFFBPOGC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::ICJJFFBPOGC*))((::PBYTE)hIl2Cpp + ICJJFFBPOGC_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJJFFBPOGC_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJJFFBPOGC_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + ICJJFFBPOGC_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJJFFBPOGC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::ICJJFFBPOGC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ICJJFFBPOGC*))((::PBYTE)hIl2Cpp + ICJJFFBPOGC_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + ICJJFFBPOGC_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
