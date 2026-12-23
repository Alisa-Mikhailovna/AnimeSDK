#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GCOKGACMDNF;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define GCOKGACMDNF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20601F60)
#define GCOKGACMDNF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20602000)
#define GCOKGACMDNF_CLONE_OFFSET UNITYSDK_OFFSET(0x20601C50)
#define GCOKGACMDNF_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20601C20)
#define GCOKGACMDNF_CTOR_OFFSET UNITYSDK_OFFSET(0x20601C10)
#define GCOKGACMDNF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20601D60)
#define GCOKGACMDNF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20601C90)
#define GCOKGACMDNF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20601EC0)
#define GCOKGACMDNF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20601BD0)
#define GCOKGACMDNF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20601FB0)
#define GCOKGACMDNF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20601F80)
#define GCOKGACMDNF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20601C00)
#define GCOKGACMDNF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20601EF0)
#define GCOKGACMDNF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20601F50)

inline static constexpr unsigned int GCOKGACMDNF_TypeDefinitionIndex = 29291;

	class GCOKGACMDNF : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::GCOKGACMDNF*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::GCOKGACMDNF*>**)UnitySDK::FromName("", "GCOKGACMDNF")->GetStaticField(0x638B0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOKGACMDNF_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::GCOKGACMDNF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GCOKGACMDNF*))((::PBYTE)hIl2Cpp + GCOKGACMDNF_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCOKGACMDNF_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::GCOKGACMDNF*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::GCOKGACMDNF*>*(*)())((::PBYTE)hIl2Cpp + GCOKGACMDNF_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOKGACMDNF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::GCOKGACMDNF* Clone()
		{
			return ((::GCOKGACMDNF*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOKGACMDNF_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GCOKGACMDNF_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::GCOKGACMDNF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GCOKGACMDNF*))((::PBYTE)hIl2Cpp + GCOKGACMDNF_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOKGACMDNF_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOKGACMDNF_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GCOKGACMDNF_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOKGACMDNF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::GCOKGACMDNF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GCOKGACMDNF*))((::PBYTE)hIl2Cpp + GCOKGACMDNF_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GCOKGACMDNF_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
