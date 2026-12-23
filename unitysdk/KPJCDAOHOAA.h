#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GEGLJDELBHA;
class KPJCDAOHOAA;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define KPJCDAOHOAA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20AD6390)
#define KPJCDAOHOAA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AD6660)
#define KPJCDAOHOAA_CLONE_OFFSET UNITYSDK_OFFSET(0x20AD5E20)
#define KPJCDAOHOAA_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20AD5DC0)
#define KPJCDAOHOAA_CTOR_OFFSET UNITYSDK_OFFSET(0x20AD5DB0)
#define KPJCDAOHOAA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20AD6050)
#define KPJCDAOHOAA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20AD5ED0)
#define KPJCDAOHOAA_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20AD5EC0)
#define KPJCDAOHOAA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20AD61D0)
#define KPJCDAOHOAA_IPFDMFDOKHJ_OFFSET UNITYSDK_OFFSET(0x20AD5EA0)
#define KPJCDAOHOAA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20AD5D70)
#define KPJCDAOHOAA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20AD64D0)
#define KPJCDAOHOAA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20AD6460)
#define KPJCDAOHOAA_NDGJGMEFMLH_OFFSET UNITYSDK_OFFSET(0x20AD5E90)
#define KPJCDAOHOAA_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20AD5EB0)
#define KPJCDAOHOAA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20AD5DA0)
#define KPJCDAOHOAA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20AD6250)
#define KPJCDAOHOAA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20AD62B0)

inline static constexpr unsigned int KPJCDAOHOAA_TypeDefinitionIndex = 34045;

	class KPJCDAOHOAA : public ::System::Object
	{
	public:
		::GEGLJDELBHA* CHFNJJAMCCO; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::MessageParser_1<::KPJCDAOHOAA*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::KPJCDAOHOAA*>**)UnitySDK::FromName("", "KPJCDAOHOAA")->GetStaticField(0x8DC0);
		}

		// static const ::System::Object CJDOLCNNPKL; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::KPJCDAOHOAA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KPJCDAOHOAA*))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPJCDAOHOAA_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::KPJCDAOHOAA*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::KPJCDAOHOAA*>*(*)())((::PBYTE)hIl2Cpp + KPJCDAOHOAA_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::KPJCDAOHOAA* Clone()
		{
			return ((::KPJCDAOHOAA*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_CLONE_OFFSET))(this);
		}

		::GEGLJDELBHA* NDGJGMEFMLH()
		{
			return ((::GEGLJDELBHA*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_NDGJGMEFMLH_OFFSET))(this);
		}

		::System::Void IPFDMFDOKHJ(::GEGLJDELBHA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GEGLJDELBHA*))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_IPFDMFDOKHJ_OFFSET))(this, a1);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::KPJCDAOHOAA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::KPJCDAOHOAA*))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::KPJCDAOHOAA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KPJCDAOHOAA*))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + KPJCDAOHOAA_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
