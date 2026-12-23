#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FPDBFGBJOFD;
class OCJOLLHLFIB;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define OCJOLLHLFIB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF7B0D0)
#define OCJOLLHLFIB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF7B370)
#define OCJOLLHLFIB_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF7AA60)
#define OCJOLLHLFIB_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FF7A9F0)
#define OCJOLLHLFIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF7A9E0)
#define OCJOLLHLFIB_EGOPGJLEHNI_OFFSET UNITYSDK_OFFSET(0x1FF7AAF0)
#define OCJOLLHLFIB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1FF7AC70)
#define OCJOLLHLFIB_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF7AB00)
#define OCJOLLHLFIB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF7AF40)
#define OCJOLLHLFIB_HIIFFHKBEOO_OFFSET UNITYSDK_OFFSET(0x1FF7AAE0)
#define OCJOLLHLFIB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF7A9A0)
#define OCJOLLHLFIB_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x1FF7B1C0)
#define OCJOLLHLFIB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF7B130)
#define OCJOLLHLFIB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF7A9D0)
#define OCJOLLHLFIB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF7AFE0)
#define OCJOLLHLFIB_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF7B040)

inline static constexpr unsigned int OCJOLLHLFIB_TypeDefinitionIndex = 32452;

	class OCJOLLHLFIB : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::FPDBFGBJOFD* FFNFNAPHAKG; // 0x18
		static ::Google::Protobuf::MessageParser_1<::OCJOLLHLFIB*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::OCJOLLHLFIB*>**)UnitySDK::FromName("", "OCJOLLHLFIB")->GetStaticField(0x62EC0);
		}

		// static const ::System::Object HBMLBLAJKKL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOLLHLFIB_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::OCJOLLHLFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OCJOLLHLFIB*))((::PBYTE)hIl2Cpp + OCJOLLHLFIB_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OCJOLLHLFIB_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::OCJOLLHLFIB*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::OCJOLLHLFIB*>*(*)())((::PBYTE)hIl2Cpp + OCJOLLHLFIB_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOLLHLFIB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::OCJOLLHLFIB* Clone()
		{
			return ((::OCJOLLHLFIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOLLHLFIB_CLONE_OFFSET))(this);
		}

		::FPDBFGBJOFD* HIIFFHKBEOO()
		{
			return ((::FPDBFGBJOFD*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOLLHLFIB_HIIFFHKBEOO_OFFSET))(this);
		}

		::System::Void EGOPGJLEHNI(::FPDBFGBJOFD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FPDBFGBJOFD*))((::PBYTE)hIl2Cpp + OCJOLLHLFIB_EGOPGJLEHNI_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OCJOLLHLFIB_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::OCJOLLHLFIB* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OCJOLLHLFIB*))((::PBYTE)hIl2Cpp + OCJOLLHLFIB_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOLLHLFIB_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOLLHLFIB_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + OCJOLLHLFIB_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOLLHLFIB_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::OCJOLLHLFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OCJOLLHLFIB*))((::PBYTE)hIl2Cpp + OCJOLLHLFIB_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + OCJOLLHLFIB_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
