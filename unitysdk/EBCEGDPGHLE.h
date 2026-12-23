#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EBCEGDPGHLE;
class IBKDHOIDKJA;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define EBCEGDPGHLE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203E2870)
#define EBCEGDPGHLE_CCCPJJGAPMG_OFFSET UNITYSDK_OFFSET(0x203E2350)
#define EBCEGDPGHLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x203E2C00)
#define EBCEGDPGHLE_CLONE_OFFSET UNITYSDK_OFFSET(0x203E2290)
#define EBCEGDPGHLE_CTOR_1_OFFSET UNITYSDK_OFFSET(0x203E2220)
#define EBCEGDPGHLE_CTOR_OFFSET UNITYSDK_OFFSET(0x203E2210)
#define EBCEGDPGHLE_DCOCMGGGBLK_OFFSET UNITYSDK_OFFSET(0x203E2340)
#define EBCEGDPGHLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x203E2500)
#define EBCEGDPGHLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x203E2370)
#define EBCEGDPGHLE_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x203E2320)
#define EBCEGDPGHLE_GENEPDAFIGA_OFFSET UNITYSDK_OFFSET(0x203E2360)
#define EBCEGDPGHLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203E2690)
#define EBCEGDPGHLE_JHBECLOCNML_OFFSET UNITYSDK_OFFSET(0x203E2330)
#define EBCEGDPGHLE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203E21D0)
#define EBCEGDPGHLE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x203E2A40)
#define EBCEGDPGHLE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203E29B0)
#define EBCEGDPGHLE_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x203E2310)
#define EBCEGDPGHLE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203E2200)
#define EBCEGDPGHLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203E26D0)
#define EBCEGDPGHLE_WRITETO_OFFSET UNITYSDK_OFFSET(0x203E2730)

inline static constexpr unsigned int EBCEGDPGHLE_TypeDefinitionIndex = 33906;

	class EBCEGDPGHLE : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::IBKDHOIDKJA* DJBOHGCJIMO; // 0x18
		::System::UInt32 MEALCOLCNAH; // 0x20
		::System::UInt32 NAEACGPKNNH; // 0x24
		static ::Google::Protobuf::MessageParser_1<::EBCEGDPGHLE*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::EBCEGDPGHLE*>**)UnitySDK::FromName("", "EBCEGDPGHLE")->GetStaticField(0x29B80);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object DONGOAMFBOG; // 0x0
		// static const ::System::Object CPKHFLBNJPA; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::EBCEGDPGHLE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EBCEGDPGHLE*))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBCEGDPGHLE_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::EBCEGDPGHLE*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::EBCEGDPGHLE*>*(*)())((::PBYTE)hIl2Cpp + EBCEGDPGHLE_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::EBCEGDPGHLE* Clone()
		{
			return ((::EBCEGDPGHLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::UInt32 JHBECLOCNML()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_JHBECLOCNML_OFFSET))(this);
		}

		::System::Void DCOCMGGGBLK(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_DCOCMGGGBLK_OFFSET))(this, a1);
		}

		::IBKDHOIDKJA* CCCPJJGAPMG()
		{
			return ((::IBKDHOIDKJA*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_CCCPJJGAPMG_OFFSET))(this);
		}

		::System::Void GENEPDAFIGA(::IBKDHOIDKJA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IBKDHOIDKJA*))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_GENEPDAFIGA_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::EBCEGDPGHLE* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::EBCEGDPGHLE*))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::EBCEGDPGHLE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EBCEGDPGHLE*))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + EBCEGDPGHLE_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
