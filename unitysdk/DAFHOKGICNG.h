#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DAFHOKGICNG;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define DAFHOKGICNG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202F6540)
#define DAFHOKGICNG_CCTOR_OFFSET UNITYSDK_OFFSET(0x202F6800)
#define DAFHOKGICNG_CLONE_OFFSET UNITYSDK_OFFSET(0x202F60C0)
#define DAFHOKGICNG_CTOR_1_OFFSET UNITYSDK_OFFSET(0x202F6030)
#define DAFHOKGICNG_CTOR_OFFSET UNITYSDK_OFFSET(0x202F5FE0)
#define DAFHOKGICNG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x202F6240)
#define DAFHOKGICNG_EQUALS_OFFSET UNITYSDK_OFFSET(0x202F6120)
#define DAFHOKGICNG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202F6330)
#define DAFHOKGICNG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202F5F70)
#define DAFHOKGICNG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x202F6630)
#define DAFHOKGICNG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202F65E0)
#define DAFHOKGICNG_MMJAKBPAMKI_OFFSET UNITYSDK_OFFSET(0x202F6110)
#define DAFHOKGICNG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x202F5FD0)
#define DAFHOKGICNG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202F6430)
#define DAFHOKGICNG_WRITETO_OFFSET UNITYSDK_OFFSET(0x202F6490)

inline static constexpr unsigned int DAFHOKGICNG_TypeDefinitionIndex = 29712;

	class DAFHOKGICNG : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* LIEKGJAFJIG; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_EBKKCDANBPA()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "DAFHOKGICNG")->GetStaticField(0xBE50);
		}

		static ::Google::Protobuf::MessageParser_1<::DAFHOKGICNG*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::DAFHOKGICNG*>**)UnitySDK::FromName("", "DAFHOKGICNG")->GetStaticField(0xBE58);
		}

		// static const ::System::Object CPMEHPBMMDL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFHOKGICNG_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::DAFHOKGICNG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DAFHOKGICNG*))((::PBYTE)hIl2Cpp + DAFHOKGICNG_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAFHOKGICNG_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::DAFHOKGICNG*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::DAFHOKGICNG*>*(*)())((::PBYTE)hIl2Cpp + DAFHOKGICNG_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFHOKGICNG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::DAFHOKGICNG* Clone()
		{
			return ((::DAFHOKGICNG*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFHOKGICNG_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* MMJAKBPAMKI()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFHOKGICNG_MMJAKBPAMKI_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DAFHOKGICNG_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::DAFHOKGICNG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DAFHOKGICNG*))((::PBYTE)hIl2Cpp + DAFHOKGICNG_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFHOKGICNG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFHOKGICNG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + DAFHOKGICNG_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFHOKGICNG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::DAFHOKGICNG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DAFHOKGICNG*))((::PBYTE)hIl2Cpp + DAFHOKGICNG_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + DAFHOKGICNG_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
