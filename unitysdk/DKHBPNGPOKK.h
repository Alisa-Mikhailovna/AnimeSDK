#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DKHBPNGPOKK;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define DKHBPNGPOKK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20380C90)
#define DKHBPNGPOKK_CCTOR_OFFSET UNITYSDK_OFFSET(0x20380D30)
#define DKHBPNGPOKK_CLONE_OFFSET UNITYSDK_OFFSET(0x20380980)
#define DKHBPNGPOKK_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20380950)
#define DKHBPNGPOKK_CTOR_OFFSET UNITYSDK_OFFSET(0x20380940)
#define DKHBPNGPOKK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20380A90)
#define DKHBPNGPOKK_EQUALS_OFFSET UNITYSDK_OFFSET(0x203809C0)
#define DKHBPNGPOKK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20380BF0)
#define DKHBPNGPOKK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20380900)
#define DKHBPNGPOKK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20380CE0)
#define DKHBPNGPOKK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20380CB0)
#define DKHBPNGPOKK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20380930)
#define DKHBPNGPOKK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20380C20)
#define DKHBPNGPOKK_WRITETO_OFFSET UNITYSDK_OFFSET(0x20380C80)

inline static constexpr unsigned int DKHBPNGPOKK_TypeDefinitionIndex = 27155;

	class DKHBPNGPOKK : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::DKHBPNGPOKK*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::DKHBPNGPOKK*>**)UnitySDK::FromName("", "DKHBPNGPOKK")->GetStaticField(0x1F6E0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKHBPNGPOKK_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::DKHBPNGPOKK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DKHBPNGPOKK*))((::PBYTE)hIl2Cpp + DKHBPNGPOKK_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKHBPNGPOKK_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::DKHBPNGPOKK*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::DKHBPNGPOKK*>*(*)())((::PBYTE)hIl2Cpp + DKHBPNGPOKK_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKHBPNGPOKK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::DKHBPNGPOKK* Clone()
		{
			return ((::DKHBPNGPOKK*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKHBPNGPOKK_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DKHBPNGPOKK_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::DKHBPNGPOKK* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DKHBPNGPOKK*))((::PBYTE)hIl2Cpp + DKHBPNGPOKK_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKHBPNGPOKK_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKHBPNGPOKK_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + DKHBPNGPOKK_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKHBPNGPOKK_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::DKHBPNGPOKK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DKHBPNGPOKK*))((::PBYTE)hIl2Cpp + DKHBPNGPOKK_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + DKHBPNGPOKK_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
