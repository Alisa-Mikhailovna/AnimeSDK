#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IDGNEKJDCMJ;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define IDGNEKJDCMJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2081EC30)
#define IDGNEKJDCMJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x2081EEF0)
#define IDGNEKJDCMJ_CLONE_OFFSET UNITYSDK_OFFSET(0x2081E7B0)
#define IDGNEKJDCMJ_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2081E720)
#define IDGNEKJDCMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x2081E6D0)
#define IDGNEKJDCMJ_EFLLKGBEKLI_OFFSET UNITYSDK_OFFSET(0x2081E800)
#define IDGNEKJDCMJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2081E930)
#define IDGNEKJDCMJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x2081E810)
#define IDGNEKJDCMJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2081EA20)
#define IDGNEKJDCMJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2081E660)
#define IDGNEKJDCMJ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2081ED20)
#define IDGNEKJDCMJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2081ECD0)
#define IDGNEKJDCMJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2081E6C0)
#define IDGNEKJDCMJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2081EB20)
#define IDGNEKJDCMJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x2081EB80)

inline static constexpr unsigned int IDGNEKJDCMJ_TypeDefinitionIndex = 30755;

	class IDGNEKJDCMJ : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* JNDPGLKJMAD; // 0x18
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_DPIKJCKAIHH()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "IDGNEKJDCMJ")->GetStaticField(0x2CAC0);
		}

		static ::Google::Protobuf::MessageParser_1<::IDGNEKJDCMJ*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::IDGNEKJDCMJ*>**)UnitySDK::FromName("", "IDGNEKJDCMJ")->GetStaticField(0x2CAC8);
		}

		// static const ::System::Object GIGGAOCFFFB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::IDGNEKJDCMJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IDGNEKJDCMJ*))((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::IDGNEKJDCMJ*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::IDGNEKJDCMJ*>*(*)())((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::IDGNEKJDCMJ* Clone()
		{
			return ((::IDGNEKJDCMJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* EFLLKGBEKLI()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_EFLLKGBEKLI_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::IDGNEKJDCMJ* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::IDGNEKJDCMJ*))((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::IDGNEKJDCMJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IDGNEKJDCMJ*))((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + IDGNEKJDCMJ_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
