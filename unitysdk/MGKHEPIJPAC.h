#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MGKHEPIJPAC;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define MGKHEPIJPAC_BJKODHDFIFL_OFFSET UNITYSDK_OFFSET(0x20C59000)
#define MGKHEPIJPAC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C59410)
#define MGKHEPIJPAC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C59720)
#define MGKHEPIJPAC_CLONE_OFFSET UNITYSDK_OFFSET(0x20C58F90)
#define MGKHEPIJPAC_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20C58F50)
#define MGKHEPIJPAC_CTOR_OFFSET UNITYSDK_OFFSET(0x20C58F40)
#define MGKHEPIJPAC_DOKCLOPEKLK_OFFSET UNITYSDK_OFFSET(0x20C58FF0)
#define MGKHEPIJPAC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20C59130)
#define MGKHEPIJPAC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C59040)
#define MGKHEPIJPAC_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20C59030)
#define MGKHEPIJPAC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C59210)
#define MGKHEPIJPAC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C58F00)
#define MGKHEPIJPAC_KAGECHDNOGE_OFFSET UNITYSDK_OFFSET(0x20C59010)
#define MGKHEPIJPAC_LNACAEMACAD_OFFSET UNITYSDK_OFFSET(0x20C58FE0)
#define MGKHEPIJPAC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20C59580)
#define MGKHEPIJPAC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C59530)
#define MGKHEPIJPAC_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20C59020)
#define MGKHEPIJPAC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C58F30)
#define MGKHEPIJPAC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C59240)
#define MGKHEPIJPAC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C592A0)

inline static constexpr unsigned int MGKHEPIJPAC_TypeDefinitionIndex = 31672;

	class MGKHEPIJPAC : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 NAEACGPKNNH; // 0x18
		::System::UInt32 DJIJMBMGAPB; // 0x1C
		::System::Boolean ANCOGIJHDNC; // 0x20
		static ::Google::Protobuf::MessageParser_1<::MGKHEPIJPAC*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::MGKHEPIJPAC*>**)UnitySDK::FromName("", "MGKHEPIJPAC")->GetStaticField(0x33ED0);
		}

		// static const ::System::Object HDEAOOJANDH; // 0x0
		// static const ::System::Object PGOIJMGMDEO; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MGKHEPIJPAC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MGKHEPIJPAC*))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGKHEPIJPAC_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::MGKHEPIJPAC*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::MGKHEPIJPAC*>*(*)())((::PBYTE)hIl2Cpp + MGKHEPIJPAC_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::MGKHEPIJPAC* Clone()
		{
			return ((::MGKHEPIJPAC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_CLONE_OFFSET))(this);
		}

		::System::UInt32 LNACAEMACAD()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_LNACAEMACAD_OFFSET))(this);
		}

		::System::Void DOKCLOPEKLK(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_DOKCLOPEKLK_OFFSET))(this, a1);
		}

		::System::Boolean BJKODHDFIFL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_BJKODHDFIFL_OFFSET))(this);
		}

		::System::Void KAGECHDNOGE(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_KAGECHDNOGE_OFFSET))(this, a1);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::MGKHEPIJPAC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MGKHEPIJPAC*))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::MGKHEPIJPAC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MGKHEPIJPAC*))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + MGKHEPIJPAC_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
