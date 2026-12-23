#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EHJHGMHCEAL;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define EHJHGMHCEAL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20453A10)
#define EHJHGMHCEAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20453AB0)
#define EHJHGMHCEAL_CLONE_OFFSET UNITYSDK_OFFSET(0x20453700)
#define EHJHGMHCEAL_CTOR_1_OFFSET UNITYSDK_OFFSET(0x204536D0)
#define EHJHGMHCEAL_CTOR_OFFSET UNITYSDK_OFFSET(0x204536C0)
#define EHJHGMHCEAL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20453810)
#define EHJHGMHCEAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20453740)
#define EHJHGMHCEAL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20453970)
#define EHJHGMHCEAL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20453680)
#define EHJHGMHCEAL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20453A60)
#define EHJHGMHCEAL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20453A30)
#define EHJHGMHCEAL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204536B0)
#define EHJHGMHCEAL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204539A0)
#define EHJHGMHCEAL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20453A00)

inline static constexpr unsigned int EHJHGMHCEAL_TypeDefinitionIndex = 33951;

	class EHJHGMHCEAL : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::EHJHGMHCEAL*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::EHJHGMHCEAL*>**)UnitySDK::FromName("", "EHJHGMHCEAL")->GetStaticField(0x34590);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJHGMHCEAL_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::EHJHGMHCEAL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EHJHGMHCEAL*))((::PBYTE)hIl2Cpp + EHJHGMHCEAL_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EHJHGMHCEAL_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::EHJHGMHCEAL*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::EHJHGMHCEAL*>*(*)())((::PBYTE)hIl2Cpp + EHJHGMHCEAL_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJHGMHCEAL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::EHJHGMHCEAL* Clone()
		{
			return ((::EHJHGMHCEAL*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJHGMHCEAL_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EHJHGMHCEAL_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::EHJHGMHCEAL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::EHJHGMHCEAL*))((::PBYTE)hIl2Cpp + EHJHGMHCEAL_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJHGMHCEAL_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJHGMHCEAL_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + EHJHGMHCEAL_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJHGMHCEAL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::EHJHGMHCEAL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EHJHGMHCEAL*))((::PBYTE)hIl2Cpp + EHJHGMHCEAL_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + EHJHGMHCEAL_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
