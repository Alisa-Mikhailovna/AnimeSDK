#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203E5E80)
#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_CCTOR_OFFSET UNITYSDK_OFFSET(0x203E6090)
#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_CLONE_OFFSET UNITYSDK_OFFSET(0x203E49E0)
#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_CTOR_1_OFFSET UNITYSDK_OFFSET(0x203E5B20)
#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_CTOR_OFFSET UNITYSDK_OFFSET(0x203E5680)
#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x203E5CB0)
#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_EQUALS_OFFSET UNITYSDK_OFFSET(0x203E5BC0)
#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203E5050)
#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_HBHJCEJMLNM_OFFSET UNITYSDK_OFFSET(0x203E5BB0)
#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203E5AE0)
#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x203E5EF0)
#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203E56D0)
#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203E5B10)
#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203E5DA0)
#define EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_WRITETO_OFFSET UNITYSDK_OFFSET(0x203E5E00)

inline static constexpr unsigned int EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_TypeDefinitionIndex = 36758;

	class EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* IELHCBKLKMA; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_CGKPJLDLOPP()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "ECGOMGJIBEP")->GetStaticField(0x29E80);
		}

		static ::Google::Protobuf::MessageParser_1<::System::Object*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::System::Object*>**)UnitySDK::FromName("", "ECGOMGJIBEP")->GetStaticField(0x29E88);
		}

		// static const ::System::Object ENLLAKMAAME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP*))((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::System::Object*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP* Clone()
		{
			return ((::EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* HBHJCEJMLNM()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_HBHJCEJMLNM_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP*))((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP*))((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + EBGAMBKHDBO_LEBLDEIBHJO_ECGOMGJIBEP_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
