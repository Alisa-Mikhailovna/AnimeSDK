#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FOBAMBNCFDP;
class HODNCFNOPDA;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define FOBAMBNCFDP_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0x205B4CF0)
#define FOBAMBNCFDP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205B51F0)
#define FOBAMBNCFDP_CCTOR_OFFSET UNITYSDK_OFFSET(0x205B5510)
#define FOBAMBNCFDP_CLONE_OFFSET UNITYSDK_OFFSET(0x205B4C50)
#define FOBAMBNCFDP_CTOR_1_OFFSET UNITYSDK_OFFSET(0x205B4BE0)
#define FOBAMBNCFDP_CTOR_OFFSET UNITYSDK_OFFSET(0x205B4BD0)
#define FOBAMBNCFDP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x205B4E90)
#define FOBAMBNCFDP_EQUALS_OFFSET UNITYSDK_OFFSET(0x205B4D10)
#define FOBAMBNCFDP_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x205B4CE0)
#define FOBAMBNCFDP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205B5010)
#define FOBAMBNCFDP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205B4B90)
#define FOBAMBNCFDP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x205B5350)
#define FOBAMBNCFDP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205B52C0)
#define FOBAMBNCFDP_OAJDGCDLFLL_OFFSET UNITYSDK_OFFSET(0x205B4D00)
#define FOBAMBNCFDP_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x205B4CD0)
#define FOBAMBNCFDP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205B4BC0)
#define FOBAMBNCFDP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205B50B0)
#define FOBAMBNCFDP_WRITETO_OFFSET UNITYSDK_OFFSET(0x205B5110)

inline static constexpr unsigned int FOBAMBNCFDP_TypeDefinitionIndex = 29144;

	class FOBAMBNCFDP : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::HODNCFNOPDA* CMDGAIOLHKP; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::MessageParser_1<::FOBAMBNCFDP*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::FOBAMBNCFDP*>**)UnitySDK::FromName("", "FOBAMBNCFDP")->GetStaticField(0x5A6E0);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object BFJOJJHJAIJ; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::FOBAMBNCFDP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FOBAMBNCFDP*))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOBAMBNCFDP_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::FOBAMBNCFDP*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::FOBAMBNCFDP*>*(*)())((::PBYTE)hIl2Cpp + FOBAMBNCFDP_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::FOBAMBNCFDP* Clone()
		{
			return ((::FOBAMBNCFDP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::HODNCFNOPDA* ANALOEDDDHD()
		{
			return ((::HODNCFNOPDA*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_ANALOEDDDHD_OFFSET))(this);
		}

		::System::Void OAJDGCDLFLL(::HODNCFNOPDA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HODNCFNOPDA*))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_OAJDGCDLFLL_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::FOBAMBNCFDP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FOBAMBNCFDP*))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::FOBAMBNCFDP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FOBAMBNCFDP*))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + FOBAMBNCFDP_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
