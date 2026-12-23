#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MDOHKDNNDPI;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define MDOHKDNNDPI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C317C0)
#define MDOHKDNNDPI_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C31860)
#define MDOHKDNNDPI_CLONE_OFFSET UNITYSDK_OFFSET(0x20C314B0)
#define MDOHKDNNDPI_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20C31480)
#define MDOHKDNNDPI_CTOR_OFFSET UNITYSDK_OFFSET(0x20C31470)
#define MDOHKDNNDPI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20C315C0)
#define MDOHKDNNDPI_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C314F0)
#define MDOHKDNNDPI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C31720)
#define MDOHKDNNDPI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C31430)
#define MDOHKDNNDPI_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20C31810)
#define MDOHKDNNDPI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C317E0)
#define MDOHKDNNDPI_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C31460)
#define MDOHKDNNDPI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C31750)
#define MDOHKDNNDPI_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C317B0)

inline static constexpr unsigned int MDOHKDNNDPI_TypeDefinitionIndex = 29272;

	class MDOHKDNNDPI : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::MDOHKDNNDPI*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::MDOHKDNNDPI*>**)UnitySDK::FromName("", "MDOHKDNNDPI")->GetStaticField(0x2F3A0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOHKDNNDPI_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MDOHKDNNDPI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MDOHKDNNDPI*))((::PBYTE)hIl2Cpp + MDOHKDNNDPI_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDOHKDNNDPI_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::MDOHKDNNDPI*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::MDOHKDNNDPI*>*(*)())((::PBYTE)hIl2Cpp + MDOHKDNNDPI_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOHKDNNDPI_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::MDOHKDNNDPI* Clone()
		{
			return ((::MDOHKDNNDPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOHKDNNDPI_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MDOHKDNNDPI_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::MDOHKDNNDPI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MDOHKDNNDPI*))((::PBYTE)hIl2Cpp + MDOHKDNNDPI_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOHKDNNDPI_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOHKDNNDPI_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + MDOHKDNNDPI_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOHKDNNDPI_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::MDOHKDNNDPI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MDOHKDNNDPI*))((::PBYTE)hIl2Cpp + MDOHKDNNDPI_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + MDOHKDNNDPI_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
