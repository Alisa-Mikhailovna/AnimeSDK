#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DFJPGILAAON;
class LEFIDLICEMH;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define LEFIDLICEMH_AFMBMHLAHPD_OFFSET UNITYSDK_OFFSET(0x20B256B0)
#define LEFIDLICEMH_ANJAMMBMJIE_OFFSET UNITYSDK_OFFSET(0x20B25660)
#define LEFIDLICEMH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B25D50)
#define LEFIDLICEMH_CBGEKBBDMMO_OFFSET UNITYSDK_OFFSET(0x20B25650)
#define LEFIDLICEMH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B26140)
#define LEFIDLICEMH_CIMOJEJNCAB_OFFSET UNITYSDK_OFFSET(0x20B25680)
#define LEFIDLICEMH_CLONE_OFFSET UNITYSDK_OFFSET(0x20B25600)
#define LEFIDLICEMH_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20B25530)
#define LEFIDLICEMH_CTOR_OFFSET UNITYSDK_OFFSET(0x20B254E0)
#define LEFIDLICEMH_ENIKNMBBKBG_OFFSET UNITYSDK_OFFSET(0x20B256A0)
#define LEFIDLICEMH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20B25820)
#define LEFIDLICEMH_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B256C0)
#define LEFIDLICEMH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B259D0)
#define LEFIDLICEMH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B25470)
#define LEFIDLICEMH_LGFLFJPKPOH_OFFSET UNITYSDK_OFFSET(0x20B25690)
#define LEFIDLICEMH_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20B25FD0)
#define LEFIDLICEMH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B25EA0)
#define LEFIDLICEMH_NNBPACJONHP_OFFSET UNITYSDK_OFFSET(0x20B25670)
#define LEFIDLICEMH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B254D0)
#define LEFIDLICEMH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B25B00)
#define LEFIDLICEMH_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B25B60)

inline static constexpr unsigned int LEFIDLICEMH_TypeDefinitionIndex = 29307;

	class LEFIDLICEMH : public ::System::Object
	{
	public:
		::DFJPGILAAON* PJFFAIDNPAP; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* LEENHPJKADF; // 0x20
		::System::Boolean GBHEPKCCBDA; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 NHMLHCNGJFM; // 0x2C
		static ::Google::Protobuf::MessageParser_1<::LEFIDLICEMH*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::LEFIDLICEMH*>**)UnitySDK::FromName("", "LEFIDLICEMH")->GetStaticField(0x13850);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_MBNNKDMGHCD()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "LEFIDLICEMH")->GetStaticField(0x13858);
		}

		// static const ::System::Object PLGABPIAIHO; // 0x0
		// static const ::System::Object DKIDDABHCKD; // 0x0
		// static const ::System::Object FAAHNFNPAAM; // 0x0
		// static const ::System::Object NOBNEKGEAPH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFIDLICEMH_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LEFIDLICEMH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LEFIDLICEMH*))((::PBYTE)hIl2Cpp + LEFIDLICEMH_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEFIDLICEMH_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::LEFIDLICEMH*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::LEFIDLICEMH*>*(*)())((::PBYTE)hIl2Cpp + LEFIDLICEMH_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFIDLICEMH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::LEFIDLICEMH* Clone()
		{
			return ((::LEFIDLICEMH*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFIDLICEMH_CLONE_OFFSET))(this);
		}

		::DFJPGILAAON* CBGEKBBDMMO()
		{
			return ((::DFJPGILAAON*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFIDLICEMH_CBGEKBBDMMO_OFFSET))(this);
		}

		::System::Void ANJAMMBMJIE(::DFJPGILAAON* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DFJPGILAAON*))((::PBYTE)hIl2Cpp + LEFIDLICEMH_ANJAMMBMJIE_OFFSET))(this, a1);
		}

		::System::Boolean NNBPACJONHP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFIDLICEMH_NNBPACJONHP_OFFSET))(this);
		}

		::System::Void CIMOJEJNCAB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEFIDLICEMH_CIMOJEJNCAB_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* LGFLFJPKPOH()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFIDLICEMH_LGFLFJPKPOH_OFFSET))(this);
		}

		::System::UInt32 ENIKNMBBKBG()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFIDLICEMH_ENIKNMBBKBG_OFFSET))(this);
		}

		::System::Void AFMBMHLAHPD(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LEFIDLICEMH_AFMBMHLAHPD_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LEFIDLICEMH_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::LEFIDLICEMH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LEFIDLICEMH*))((::PBYTE)hIl2Cpp + LEFIDLICEMH_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFIDLICEMH_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFIDLICEMH_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LEFIDLICEMH_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFIDLICEMH_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::LEFIDLICEMH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LEFIDLICEMH*))((::PBYTE)hIl2Cpp + LEFIDLICEMH_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LEFIDLICEMH_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
