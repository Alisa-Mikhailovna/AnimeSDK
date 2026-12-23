#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DEJCDBOCLHM;
class KPLHHLEGGCD;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define DEJCDBOCLHM_AILACCLIFBD_OFFSET UNITYSDK_OFFSET(0x2033CCC0)
#define DEJCDBOCLHM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2033D0B0)
#define DEJCDBOCLHM_CCTOR_OFFSET UNITYSDK_OFFSET(0x2033D3B0)
#define DEJCDBOCLHM_CLONE_OFFSET UNITYSDK_OFFSET(0x2033CC90)
#define DEJCDBOCLHM_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2033CBE0)
#define DEJCDBOCLHM_CTOR_OFFSET UNITYSDK_OFFSET(0x2033CB90)
#define DEJCDBOCLHM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2033CE10)
#define DEJCDBOCLHM_EQUALS_OFFSET UNITYSDK_OFFSET(0x2033CCD0)
#define DEJCDBOCLHM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2033CF30)
#define DEJCDBOCLHM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2033CB50)
#define DEJCDBOCLHM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2033D1F0)
#define DEJCDBOCLHM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2033D150)
#define DEJCDBOCLHM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2033CB80)
#define DEJCDBOCLHM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2033CFA0)
#define DEJCDBOCLHM_WRITETO_OFFSET UNITYSDK_OFFSET(0x2033D000)

inline static constexpr unsigned int DEJCDBOCLHM_TypeDefinitionIndex = 29398;

	class DEJCDBOCLHM : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::KPLHHLEGGCD*>* JCBODCAOPNP; // 0x18
		static ::Google::Protobuf::FieldCodec_1<::KPLHHLEGGCD*>** StaticGet_MHKCJBOBAEH()
		{
			return (::Google::Protobuf::FieldCodec_1<::KPLHHLEGGCD*>**)UnitySDK::FromName("", "DEJCDBOCLHM")->GetStaticField(0x18A70);
		}

		static ::Google::Protobuf::MessageParser_1<::DEJCDBOCLHM*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::DEJCDBOCLHM*>**)UnitySDK::FromName("", "DEJCDBOCLHM")->GetStaticField(0x18A78);
		}

		// static const ::System::Object BFLHHJPMDGD; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJCDBOCLHM_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::DEJCDBOCLHM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DEJCDBOCLHM*))((::PBYTE)hIl2Cpp + DEJCDBOCLHM_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEJCDBOCLHM_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::DEJCDBOCLHM*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::DEJCDBOCLHM*>*(*)())((::PBYTE)hIl2Cpp + DEJCDBOCLHM_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJCDBOCLHM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::DEJCDBOCLHM* Clone()
		{
			return ((::DEJCDBOCLHM*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJCDBOCLHM_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::KPLHHLEGGCD*>* AILACCLIFBD()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::KPLHHLEGGCD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJCDBOCLHM_AILACCLIFBD_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DEJCDBOCLHM_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::DEJCDBOCLHM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DEJCDBOCLHM*))((::PBYTE)hIl2Cpp + DEJCDBOCLHM_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJCDBOCLHM_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJCDBOCLHM_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + DEJCDBOCLHM_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEJCDBOCLHM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::DEJCDBOCLHM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DEJCDBOCLHM*))((::PBYTE)hIl2Cpp + DEJCDBOCLHM_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + DEJCDBOCLHM_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
