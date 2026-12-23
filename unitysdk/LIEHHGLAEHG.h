#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CAGDONKMOGB;
class LIEHHGLAEHG;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define LIEHHGLAEHG_BEMEFIJPBKC_OFFSET UNITYSDK_OFFSET(0x20B6BCF0)
#define LIEHHGLAEHG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B6C0E0)
#define LIEHHGLAEHG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B6C3E0)
#define LIEHHGLAEHG_CLONE_OFFSET UNITYSDK_OFFSET(0x20B6BCC0)
#define LIEHHGLAEHG_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20B6BC10)
#define LIEHHGLAEHG_CTOR_OFFSET UNITYSDK_OFFSET(0x20B6BBC0)
#define LIEHHGLAEHG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20B6BE40)
#define LIEHHGLAEHG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B6BD00)
#define LIEHHGLAEHG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B6BF60)
#define LIEHHGLAEHG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B6BB80)
#define LIEHHGLAEHG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20B6C220)
#define LIEHHGLAEHG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B6C180)
#define LIEHHGLAEHG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B6BBB0)
#define LIEHHGLAEHG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B6BFD0)
#define LIEHHGLAEHG_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B6C030)

inline static constexpr unsigned int LIEHHGLAEHG_TypeDefinitionIndex = 27753;

	class LIEHHGLAEHG : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::CAGDONKMOGB*>* BPJNCMFCKBJ; // 0x18
		static ::Google::Protobuf::FieldCodec_1<::CAGDONKMOGB*>** StaticGet_JFCIBIJLOCN()
		{
			return (::Google::Protobuf::FieldCodec_1<::CAGDONKMOGB*>**)UnitySDK::FromName("", "LIEHHGLAEHG")->GetStaticField(0x1E980);
		}

		static ::Google::Protobuf::MessageParser_1<::LIEHHGLAEHG*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::LIEHHGLAEHG*>**)UnitySDK::FromName("", "LIEHHGLAEHG")->GetStaticField(0x1E988);
		}

		// static const ::System::Object GNPGDFMNEDM; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHHGLAEHG_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LIEHHGLAEHG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LIEHHGLAEHG*))((::PBYTE)hIl2Cpp + LIEHHGLAEHG_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIEHHGLAEHG_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::LIEHHGLAEHG*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::LIEHHGLAEHG*>*(*)())((::PBYTE)hIl2Cpp + LIEHHGLAEHG_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHHGLAEHG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::LIEHHGLAEHG* Clone()
		{
			return ((::LIEHHGLAEHG*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHHGLAEHG_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::CAGDONKMOGB*>* BEMEFIJPBKC()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::CAGDONKMOGB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHHGLAEHG_BEMEFIJPBKC_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LIEHHGLAEHG_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::LIEHHGLAEHG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LIEHHGLAEHG*))((::PBYTE)hIl2Cpp + LIEHHGLAEHG_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHHGLAEHG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHHGLAEHG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LIEHHGLAEHG_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHHGLAEHG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::LIEHHGLAEHG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LIEHHGLAEHG*))((::PBYTE)hIl2Cpp + LIEHHGLAEHG_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LIEHHGLAEHG_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
