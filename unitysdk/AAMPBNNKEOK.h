#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AAMPBNNKEOK;
class BNAILMNNGIF;
class KJDLIPEIAAK;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define AAMPBNNKEOK_BFDHHFIDCPH_OFFSET UNITYSDK_OFFSET(0x1FE6A220)
#define AAMPBNNKEOK_BIBGDBLHCMC_OFFSET UNITYSDK_OFFSET(0x1FE6A230)
#define AAMPBNNKEOK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FE6A950)
#define AAMPBNNKEOK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE6AD20)
#define AAMPBNNKEOK_CLONE_OFFSET UNITYSDK_OFFSET(0x1FE6A0D0)
#define AAMPBNNKEOK_CNHIDCKLBBF_OFFSET UNITYSDK_OFFSET(0x1FE6A1E0)
#define AAMPBNNKEOK_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FE69FD0)
#define AAMPBNNKEOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE69FC0)
#define AAMPBNNKEOK_DCGNCBMIBMC_OFFSET UNITYSDK_OFFSET(0x1FE6A2A0)
#define AAMPBNNKEOK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1FE6A3F0)
#define AAMPBNNKEOK_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE6A2C0)
#define AAMPBNNKEOK_FGLILOJKKJH_OFFSET UNITYSDK_OFFSET(0x1FE6A210)
#define AAMPBNNKEOK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE6A5B0)
#define AAMPBNNKEOK_HABCMACJEIN_OFFSET UNITYSDK_OFFSET(0x1FE6A250)
#define AAMPBNNKEOK_HMNCOALIKDC_OFFSET UNITYSDK_OFFSET(0x1FE6A1F0)
#define AAMPBNNKEOK_JFIBEFCAHME_OFFSET UNITYSDK_OFFSET(0x1FE6A2B0)
#define AAMPBNNKEOK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FE69F80)
#define AAMPBNNKEOK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x1FE6ABD0)
#define AAMPBNNKEOK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FE6AAA0)
#define AAMPBNNKEOK_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x1FE6A240)
#define AAMPBNNKEOK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FE69FB0)
#define AAMPBNNKEOK_PDBMHKHAFFO_OFFSET UNITYSDK_OFFSET(0x1FE6A200)
#define AAMPBNNKEOK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE6A6B0)
#define AAMPBNNKEOK_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FE6A710)

inline static constexpr unsigned int AAMPBNNKEOK_TypeDefinitionIndex = 31864;

	class AAMPBNNKEOK : public ::System::Object
	{
	public:
		::KJDLIPEIAAK* BOFONCKPKAF; // 0x10
		::BNAILMNNGIF* KNAGNEGMBOE; // 0x18
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
		::System::String* IOGCODPGEEA; // 0x28
		::System::Boolean JINNBFBIMII; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 IALOHGECEIN; // 0x34
		static ::Google::Protobuf::MessageParser_1<::AAMPBNNKEOK*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::AAMPBNNKEOK*>**)UnitySDK::FromName("", "AAMPBNNKEOK")->GetStaticField(0x1F820);
		}

		// static const ::System::Object CEFGAMILGHG; // 0x0
		// static const ::System::Object OMDPEEFNCBN; // 0x0
		// static const ::System::Object CHFMCEKHLAE; // 0x0
		// static const ::System::Object OLMIFJKILJG; // 0x0
		// static const ::System::Object FBNPPFALGLN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::AAMPBNNKEOK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AAMPBNNKEOK*))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AAMPBNNKEOK_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::AAMPBNNKEOK*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::AAMPBNNKEOK*>*(*)())((::PBYTE)hIl2Cpp + AAMPBNNKEOK_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::AAMPBNNKEOK* Clone()
		{
			return ((::AAMPBNNKEOK*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_CLONE_OFFSET))(this);
		}

		::KJDLIPEIAAK* CNHIDCKLBBF()
		{
			return ((::KJDLIPEIAAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_CNHIDCKLBBF_OFFSET))(this);
		}

		::System::Void HMNCOALIKDC(::KJDLIPEIAAK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJDLIPEIAAK*))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_HMNCOALIKDC_OFFSET))(this, a1);
		}

		::System::UInt32 PDBMHKHAFFO()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_PDBMHKHAFFO_OFFSET))(this);
		}

		::System::Void FGLILOJKKJH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_FGLILOJKKJH_OFFSET))(this, a1);
		}

		::System::Boolean BFDHHFIDCPH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_BFDHHFIDCPH_OFFSET))(this);
		}

		::System::Void BIBGDBLHCMC(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_BIBGDBLHCMC_OFFSET))(this, a1);
		}

		::System::String* MLMGEFIOION()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_MLMGEFIOION_OFFSET))(this);
		}

		::System::Void HABCMACJEIN(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_HABCMACJEIN_OFFSET))(this, a1);
		}

		::BNAILMNNGIF* DCGNCBMIBMC()
		{
			return ((::BNAILMNNGIF*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_DCGNCBMIBMC_OFFSET))(this);
		}

		::System::Void JFIBEFCAHME(::BNAILMNNGIF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BNAILMNNGIF*))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_JFIBEFCAHME_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::AAMPBNNKEOK* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AAMPBNNKEOK*))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::AAMPBNNKEOK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AAMPBNNKEOK*))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + AAMPBNNKEOK_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
