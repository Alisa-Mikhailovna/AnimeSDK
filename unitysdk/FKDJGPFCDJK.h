#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FKDJGPFCDJK;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define FKDJGPFCDJK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20584370)
#define FKDJGPFCDJK_CCEMMDGPGEI_OFFSET UNITYSDK_OFFSET(0x20583F40)
#define FKDJGPFCDJK_CCTOR_OFFSET UNITYSDK_OFFSET(0x20584630)
#define FKDJGPFCDJK_CLONE_OFFSET UNITYSDK_OFFSET(0x20583EF0)
#define FKDJGPFCDJK_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20583E60)
#define FKDJGPFCDJK_CTOR_OFFSET UNITYSDK_OFFSET(0x20583E10)
#define FKDJGPFCDJK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20584070)
#define FKDJGPFCDJK_EQUALS_OFFSET UNITYSDK_OFFSET(0x20583F50)
#define FKDJGPFCDJK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20584160)
#define FKDJGPFCDJK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20583DA0)
#define FKDJGPFCDJK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20584460)
#define FKDJGPFCDJK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20584410)
#define FKDJGPFCDJK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20583E00)
#define FKDJGPFCDJK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20584260)
#define FKDJGPFCDJK_WRITETO_OFFSET UNITYSDK_OFFSET(0x205842C0)

inline static constexpr unsigned int FKDJGPFCDJK_TypeDefinitionIndex = 27748;

	class FKDJGPFCDJK : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* ECHIIMNNFJJ; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_GPAMGNNKMMA()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "FKDJGPFCDJK")->GetStaticField(0x55D80);
		}

		static ::Google::Protobuf::MessageParser_1<::FKDJGPFCDJK*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::FKDJGPFCDJK*>**)UnitySDK::FromName("", "FKDJGPFCDJK")->GetStaticField(0x55D88);
		}

		// static const ::System::Object NLKBJKHIHEI; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDJGPFCDJK_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::FKDJGPFCDJK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FKDJGPFCDJK*))((::PBYTE)hIl2Cpp + FKDJGPFCDJK_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKDJGPFCDJK_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::FKDJGPFCDJK*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::FKDJGPFCDJK*>*(*)())((::PBYTE)hIl2Cpp + FKDJGPFCDJK_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDJGPFCDJK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::FKDJGPFCDJK* Clone()
		{
			return ((::FKDJGPFCDJK*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDJGPFCDJK_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* CCEMMDGPGEI()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDJGPFCDJK_CCEMMDGPGEI_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FKDJGPFCDJK_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::FKDJGPFCDJK* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FKDJGPFCDJK*))((::PBYTE)hIl2Cpp + FKDJGPFCDJK_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDJGPFCDJK_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDJGPFCDJK_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + FKDJGPFCDJK_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDJGPFCDJK_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::FKDJGPFCDJK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FKDJGPFCDJK*))((::PBYTE)hIl2Cpp + FKDJGPFCDJK_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + FKDJGPFCDJK_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
