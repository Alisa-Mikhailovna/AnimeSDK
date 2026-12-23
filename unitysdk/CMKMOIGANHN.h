#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CMKMOIGANHN;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define CMKMOIGANHN_AMMNAJDIBAN_OFFSET UNITYSDK_OFFSET(0x202C9810)
#define CMKMOIGANHN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202C9B70)
#define CMKMOIGANHN_CCTOR_OFFSET UNITYSDK_OFFSET(0x202C9E40)
#define CMKMOIGANHN_CLONE_OFFSET UNITYSDK_OFFSET(0x202C97C0)
#define CMKMOIGANHN_CTOR_1_OFFSET UNITYSDK_OFFSET(0x202C9790)
#define CMKMOIGANHN_CTOR_OFFSET UNITYSDK_OFFSET(0x202C9780)
#define CMKMOIGANHN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x202C9930)
#define CMKMOIGANHN_EQUALS_OFFSET UNITYSDK_OFFSET(0x202C9850)
#define CMKMOIGANHN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202C9A00)
#define CMKMOIGANHN_GJOBMJCOBPE_OFFSET UNITYSDK_OFFSET(0x202C9840)
#define CMKMOIGANHN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202C9740)
#define CMKMOIGANHN_KDIDNNCPODN_OFFSET UNITYSDK_OFFSET(0x202C9830)
#define CMKMOIGANHN_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x202C9CC0)
#define CMKMOIGANHN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202C9C80)
#define CMKMOIGANHN_NAFHAHBBGBC_OFFSET UNITYSDK_OFFSET(0x202C9820)
#define CMKMOIGANHN_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x202C9770)
#define CMKMOIGANHN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202C9A30)
#define CMKMOIGANHN_WRITETO_OFFSET UNITYSDK_OFFSET(0x202C9A90)

inline static constexpr unsigned int CMKMOIGANHN_TypeDefinitionIndex = 29191;

	class CMKMOIGANHN : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 HJEGLCJEOKC; // 0x18
		::System::UInt32 BMOGBKDGCHF; // 0x1C
		static ::Google::Protobuf::MessageParser_1<::CMKMOIGANHN*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::CMKMOIGANHN*>**)UnitySDK::FromName("", "CMKMOIGANHN")->GetStaticField(0x5B60);
		}

		// static const ::System::Object MGJIBGKJKCN; // 0x0
		// static const ::System::Object IEIFMNNMINA; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOIGANHN_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::CMKMOIGANHN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CMKMOIGANHN*))((::PBYTE)hIl2Cpp + CMKMOIGANHN_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CMKMOIGANHN_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::CMKMOIGANHN*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::CMKMOIGANHN*>*(*)())((::PBYTE)hIl2Cpp + CMKMOIGANHN_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOIGANHN_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::CMKMOIGANHN* Clone()
		{
			return ((::CMKMOIGANHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOIGANHN_CLONE_OFFSET))(this);
		}

		::System::UInt32 AMMNAJDIBAN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOIGANHN_AMMNAJDIBAN_OFFSET))(this);
		}

		::System::Void NAFHAHBBGBC(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CMKMOIGANHN_NAFHAHBBGBC_OFFSET))(this, a1);
		}

		::System::UInt32 KDIDNNCPODN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOIGANHN_KDIDNNCPODN_OFFSET))(this);
		}

		::System::Void GJOBMJCOBPE(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CMKMOIGANHN_GJOBMJCOBPE_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CMKMOIGANHN_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::CMKMOIGANHN* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CMKMOIGANHN*))((::PBYTE)hIl2Cpp + CMKMOIGANHN_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOIGANHN_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOIGANHN_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + CMKMOIGANHN_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKMOIGANHN_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::CMKMOIGANHN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CMKMOIGANHN*))((::PBYTE)hIl2Cpp + CMKMOIGANHN_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + CMKMOIGANHN_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
