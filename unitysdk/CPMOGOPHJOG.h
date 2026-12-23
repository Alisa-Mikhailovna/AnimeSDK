#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BDOEDOEBFAJ;
class CPMOGOPHJOG;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define CPMOGOPHJOG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202EB170)
#define CPMOGOPHJOG_CCTOR_OFFSET UNITYSDK_OFFSET(0x202EB460)
#define CPMOGOPHJOG_CLONE_OFFSET UNITYSDK_OFFSET(0x202EAC30)
#define CPMOGOPHJOG_CTOR_1_OFFSET UNITYSDK_OFFSET(0x202EABC0)
#define CPMOGOPHJOG_CTOR_OFFSET UNITYSDK_OFFSET(0x202EABB0)
#define CPMOGOPHJOG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x202EAE70)
#define CPMOGOPHJOG_EQUALS_OFFSET UNITYSDK_OFFSET(0x202EACF0)
#define CPMOGOPHJOG_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x202EACC0)
#define CPMOGOPHJOG_GEEBMGMJBDO_OFFSET UNITYSDK_OFFSET(0x202EACE0)
#define CPMOGOPHJOG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202EAFF0)
#define CPMOGOPHJOG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202EAB70)
#define CPMOGOPHJOG_KENFAFAEDBJ_OFFSET UNITYSDK_OFFSET(0x202EACD0)
#define CPMOGOPHJOG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x202EB2C0)
#define CPMOGOPHJOG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202EB240)
#define CPMOGOPHJOG_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x202EACB0)
#define CPMOGOPHJOG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x202EABA0)
#define CPMOGOPHJOG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202EB030)
#define CPMOGOPHJOG_WRITETO_OFFSET UNITYSDK_OFFSET(0x202EB090)

inline static constexpr unsigned int CPMOGOPHJOG_TypeDefinitionIndex = 28337;

	class CPMOGOPHJOG : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::BDOEDOEBFAJ* OAIPCOJDDDN; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::MessageParser_1<::CPMOGOPHJOG*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::CPMOGOPHJOG*>**)UnitySDK::FromName("", "CPMOGOPHJOG")->GetStaticField(0xA100);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object CFELFKIHNOI; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::CPMOGOPHJOG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CPMOGOPHJOG*))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CPMOGOPHJOG_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::CPMOGOPHJOG*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::CPMOGOPHJOG*>*(*)())((::PBYTE)hIl2Cpp + CPMOGOPHJOG_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::CPMOGOPHJOG* Clone()
		{
			return ((::CPMOGOPHJOG*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::BDOEDOEBFAJ* KENFAFAEDBJ()
		{
			return ((::BDOEDOEBFAJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_KENFAFAEDBJ_OFFSET))(this);
		}

		::System::Void GEEBMGMJBDO(::BDOEDOEBFAJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BDOEDOEBFAJ*))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_GEEBMGMJBDO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::CPMOGOPHJOG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CPMOGOPHJOG*))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::CPMOGOPHJOG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CPMOGOPHJOG*))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + CPMOGOPHJOG_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
