#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LHPPNBMEBKD;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define LHPPNBMEBKD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B69640)
#define LHPPNBMEBKD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B696E0)
#define LHPPNBMEBKD_CLONE_OFFSET UNITYSDK_OFFSET(0x20B69330)
#define LHPPNBMEBKD_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20B69300)
#define LHPPNBMEBKD_CTOR_OFFSET UNITYSDK_OFFSET(0x20B692F0)
#define LHPPNBMEBKD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20B69440)
#define LHPPNBMEBKD_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B69370)
#define LHPPNBMEBKD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B695A0)
#define LHPPNBMEBKD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B692B0)
#define LHPPNBMEBKD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20B69690)
#define LHPPNBMEBKD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B69660)
#define LHPPNBMEBKD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B692E0)
#define LHPPNBMEBKD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B695D0)
#define LHPPNBMEBKD_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B69630)

inline static constexpr unsigned int LHPPNBMEBKD_TypeDefinitionIndex = 27217;

	class LHPPNBMEBKD : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::LHPPNBMEBKD*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::LHPPNBMEBKD*>**)UnitySDK::FromName("", "LHPPNBMEBKD")->GetStaticField(0x1E6B0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPPNBMEBKD_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LHPPNBMEBKD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LHPPNBMEBKD*))((::PBYTE)hIl2Cpp + LHPPNBMEBKD_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LHPPNBMEBKD_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::LHPPNBMEBKD*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::LHPPNBMEBKD*>*(*)())((::PBYTE)hIl2Cpp + LHPPNBMEBKD_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPPNBMEBKD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::LHPPNBMEBKD* Clone()
		{
			return ((::LHPPNBMEBKD*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPPNBMEBKD_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LHPPNBMEBKD_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::LHPPNBMEBKD* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LHPPNBMEBKD*))((::PBYTE)hIl2Cpp + LHPPNBMEBKD_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPPNBMEBKD_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPPNBMEBKD_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LHPPNBMEBKD_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPPNBMEBKD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::LHPPNBMEBKD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LHPPNBMEBKD*))((::PBYTE)hIl2Cpp + LHPPNBMEBKD_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LHPPNBMEBKD_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
