#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LODMLDKMPPL;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define LODMLDKMPPL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20BBF840)
#define LODMLDKMPPL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BBFA60)
#define LODMLDKMPPL_CLONE_OFFSET UNITYSDK_OFFSET(0x20BBF430)
#define LODMLDKMPPL_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20BBF400)
#define LODMLDKMPPL_CTOR_OFFSET UNITYSDK_OFFSET(0x20BBF3F0)
#define LODMLDKMPPL_EIOMMLPIAKP_OFFSET UNITYSDK_OFFSET(0x20BBF4A0)
#define LODMLDKMPPL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20BBF5C0)
#define LODMLDKMPPL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20BBF4C0)
#define LODMLDKMPPL_GEMDLCGEPMD_OFFSET UNITYSDK_OFFSET(0x20BBF4B0)
#define LODMLDKMPPL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20BBF730)
#define LODMLDKMPPL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20BBF380)
#define LODMLDKMPPL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20BBF900)
#define LODMLDKMPPL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20BBF8D0)
#define LODMLDKMPPL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20BBF3E0)
#define LODMLDKMPPL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20BBF760)
#define LODMLDKMPPL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20BBF7C0)

inline static constexpr unsigned int LODMLDKMPPL_TypeDefinitionIndex = 31515;

	class LODMLDKMPPL : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 GEMFJILOPLL; // 0x18
		static ::Google::Protobuf::MessageParser_1<::LODMLDKMPPL*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::LODMLDKMPPL*>**)UnitySDK::FromName("", "LODMLDKMPPL")->GetStaticField(0x27320);
		}

		// static const ::System::Object AKFFJEHMCCB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODMLDKMPPL_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LODMLDKMPPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LODMLDKMPPL*))((::PBYTE)hIl2Cpp + LODMLDKMPPL_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LODMLDKMPPL_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::LODMLDKMPPL*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::LODMLDKMPPL*>*(*)())((::PBYTE)hIl2Cpp + LODMLDKMPPL_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LODMLDKMPPL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::LODMLDKMPPL* Clone()
		{
			return ((::LODMLDKMPPL*(*)(::PVOID))((::PBYTE)hIl2Cpp + LODMLDKMPPL_CLONE_OFFSET))(this);
		}

		::System::UInt32 EIOMMLPIAKP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LODMLDKMPPL_EIOMMLPIAKP_OFFSET))(this);
		}

		::System::Void GEMDLCGEPMD(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LODMLDKMPPL_GEMDLCGEPMD_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LODMLDKMPPL_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::LODMLDKMPPL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODMLDKMPPL*))((::PBYTE)hIl2Cpp + LODMLDKMPPL_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LODMLDKMPPL_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LODMLDKMPPL_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LODMLDKMPPL_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LODMLDKMPPL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::LODMLDKMPPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LODMLDKMPPL*))((::PBYTE)hIl2Cpp + LODMLDKMPPL_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LODMLDKMPPL_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
