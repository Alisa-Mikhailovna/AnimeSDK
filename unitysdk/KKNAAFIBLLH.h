#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KKNAAFIBLLH;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define KKNAAFIBLLH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20A707F0)
#define KKNAAFIBLLH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A70890)
#define KKNAAFIBLLH_CLONE_OFFSET UNITYSDK_OFFSET(0x20A704E0)
#define KKNAAFIBLLH_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20A704B0)
#define KKNAAFIBLLH_CTOR_OFFSET UNITYSDK_OFFSET(0x20A704A0)
#define KKNAAFIBLLH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20A705F0)
#define KKNAAFIBLLH_EQUALS_OFFSET UNITYSDK_OFFSET(0x20A70520)
#define KKNAAFIBLLH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20A70750)
#define KKNAAFIBLLH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20A70460)
#define KKNAAFIBLLH_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20A70840)
#define KKNAAFIBLLH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20A70810)
#define KKNAAFIBLLH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20A70490)
#define KKNAAFIBLLH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20A70780)
#define KKNAAFIBLLH_WRITETO_OFFSET UNITYSDK_OFFSET(0x20A707E0)

inline static constexpr unsigned int KKNAAFIBLLH_TypeDefinitionIndex = 29184;

	class KKNAAFIBLLH : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::KKNAAFIBLLH*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::KKNAAFIBLLH*>**)UnitySDK::FromName("", "KKNAAFIBLLH")->GetStaticField(0x6B260);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNAAFIBLLH_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::KKNAAFIBLLH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KKNAAFIBLLH*))((::PBYTE)hIl2Cpp + KKNAAFIBLLH_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKNAAFIBLLH_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::KKNAAFIBLLH*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::KKNAAFIBLLH*>*(*)())((::PBYTE)hIl2Cpp + KKNAAFIBLLH_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNAAFIBLLH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::KKNAAFIBLLH* Clone()
		{
			return ((::KKNAAFIBLLH*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNAAFIBLLH_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KKNAAFIBLLH_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::KKNAAFIBLLH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::KKNAAFIBLLH*))((::PBYTE)hIl2Cpp + KKNAAFIBLLH_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNAAFIBLLH_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNAAFIBLLH_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + KKNAAFIBLLH_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNAAFIBLLH_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::KKNAAFIBLLH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KKNAAFIBLLH*))((::PBYTE)hIl2Cpp + KKNAAFIBLLH_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + KKNAAFIBLLH_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
