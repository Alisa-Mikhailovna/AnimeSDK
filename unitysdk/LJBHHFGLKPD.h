#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HGCIAPKELAF;
class LJBHHFGLKPD;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define LJBHHFGLKPD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B768B0)
#define LJBHHFGLKPD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B76BD0)
#define LJBHHFGLKPD_CLONE_OFFSET UNITYSDK_OFFSET(0x20B76300)
#define LJBHHFGLKPD_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20B76290)
#define LJBHHFGLKPD_CTOR_OFFSET UNITYSDK_OFFSET(0x20B76280)
#define LJBHHFGLKPD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20B76540)
#define LJBHHFGLKPD_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B763C0)
#define LJBHHFGLKPD_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20B763B0)
#define LJBHHFGLKPD_FJPMMKNEEOA_OFFSET UNITYSDK_OFFSET(0x20B76380)
#define LJBHHFGLKPD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B766C0)
#define LJBHHFGLKPD_IINPGEOKMKC_OFFSET UNITYSDK_OFFSET(0x20B76390)
#define LJBHHFGLKPD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B76240)
#define LJBHHFGLKPD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20B76A10)
#define LJBHHFGLKPD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B76980)
#define LJBHHFGLKPD_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20B763A0)
#define LJBHHFGLKPD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B76270)
#define LJBHHFGLKPD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B76770)
#define LJBHHFGLKPD_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B767D0)

inline static constexpr unsigned int LJBHHFGLKPD_TypeDefinitionIndex = 28728;

	class LJBHHFGLKPD : public ::System::Object
	{
	public:
		::HGCIAPKELAF* PNFPNJLFGPC; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::MessageParser_1<::LJBHHFGLKPD*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::LJBHHFGLKPD*>**)UnitySDK::FromName("", "LJBHHFGLKPD")->GetStaticField(0x1FF60);
		}

		// static const ::System::Object JPJPDLBENDH; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LJBHHFGLKPD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LJBHHFGLKPD*))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJBHHFGLKPD_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::LJBHHFGLKPD*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::LJBHHFGLKPD*>*(*)())((::PBYTE)hIl2Cpp + LJBHHFGLKPD_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::LJBHHFGLKPD* Clone()
		{
			return ((::LJBHHFGLKPD*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_CLONE_OFFSET))(this);
		}

		::HGCIAPKELAF* FJPMMKNEEOA()
		{
			return ((::HGCIAPKELAF*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_FJPMMKNEEOA_OFFSET))(this);
		}

		::System::Void IINPGEOKMKC(::HGCIAPKELAF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGCIAPKELAF*))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_IINPGEOKMKC_OFFSET))(this, a1);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::LJBHHFGLKPD* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LJBHHFGLKPD*))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::LJBHHFGLKPD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LJBHHFGLKPD*))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LJBHHFGLKPD_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
