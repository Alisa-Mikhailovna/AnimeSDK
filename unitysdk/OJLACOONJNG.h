#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JGJKAIPLMCA;
class OJLACOONJNG;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define OJLACOONJNG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FFF8400)
#define OJLACOONJNG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFF8700)
#define OJLACOONJNG_CLONE_OFFSET UNITYSDK_OFFSET(0x1FFF7F80)
#define OJLACOONJNG_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FFF7ED0)
#define OJLACOONJNG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FFF7E80)
#define OJLACOONJNG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1FFF8160)
#define OJLACOONJNG_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FFF7FE0)
#define OJLACOONJNG_GEFGNFEPLNL_OFFSET UNITYSDK_OFFSET(0x1FFF7FD0)
#define OJLACOONJNG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FFF8280)
#define OJLACOONJNG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FFF7E10)
#define OJLACOONJNG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x1FFF8540)
#define OJLACOONJNG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FFF84A0)
#define OJLACOONJNG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FFF7E70)
#define OJLACOONJNG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FFF82F0)
#define OJLACOONJNG_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FFF8350)

inline static constexpr unsigned int OJLACOONJNG_TypeDefinitionIndex = 34148;

	class OJLACOONJNG : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::JGJKAIPLMCA*>* CFKMLMAGPBB; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		static ::Google::Protobuf::MessageParser_1<::OJLACOONJNG*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::OJLACOONJNG*>**)UnitySDK::FromName("", "OJLACOONJNG")->GetStaticField(0x6DC90);
		}

		static ::Google::Protobuf::FieldCodec_1<::JGJKAIPLMCA*>** StaticGet_FJMFEJNJBIN()
		{
			return (::Google::Protobuf::FieldCodec_1<::JGJKAIPLMCA*>**)UnitySDK::FromName("", "OJLACOONJNG")->GetStaticField(0x6DC98);
		}

		// static const ::System::Object IONKLNBMEGN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLACOONJNG_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::OJLACOONJNG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OJLACOONJNG*))((::PBYTE)hIl2Cpp + OJLACOONJNG_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJLACOONJNG_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::OJLACOONJNG*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::OJLACOONJNG*>*(*)())((::PBYTE)hIl2Cpp + OJLACOONJNG_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLACOONJNG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::OJLACOONJNG* Clone()
		{
			return ((::OJLACOONJNG*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLACOONJNG_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::JGJKAIPLMCA*>* GEFGNFEPLNL()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::JGJKAIPLMCA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLACOONJNG_GEFGNFEPLNL_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OJLACOONJNG_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::OJLACOONJNG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OJLACOONJNG*))((::PBYTE)hIl2Cpp + OJLACOONJNG_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLACOONJNG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLACOONJNG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + OJLACOONJNG_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLACOONJNG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::OJLACOONJNG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OJLACOONJNG*))((::PBYTE)hIl2Cpp + OJLACOONJNG_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + OJLACOONJNG_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
