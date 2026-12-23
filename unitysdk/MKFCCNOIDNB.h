#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MKFCCNOIDNB;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define MKFCCNOIDNB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C8CF20)
#define MKFCCNOIDNB_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C8D250)
#define MKFCCNOIDNB_CLONE_OFFSET UNITYSDK_OFFSET(0x20C8CB60)
#define MKFCCNOIDNB_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20C8CB20)
#define MKFCCNOIDNB_CTOR_OFFSET UNITYSDK_OFFSET(0x20C8CB10)
#define MKFCCNOIDNB_ENEIEIPBBPN_OFFSET UNITYSDK_OFFSET(0x20C8CBE0)
#define MKFCCNOIDNB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20C8CCD0)
#define MKFCCNOIDNB_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C8CBF0)
#define MKFCCNOIDNB_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20C8CBC0)
#define MKFCCNOIDNB_FFFDGCMLLAI_OFFSET UNITYSDK_OFFSET(0x20C8CBD0)
#define MKFCCNOIDNB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C8CDA0)
#define MKFCCNOIDNB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C8CAD0)
#define MKFCCNOIDNB_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20C8D0D0)
#define MKFCCNOIDNB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C8D090)
#define MKFCCNOIDNB_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20C8CBB0)
#define MKFCCNOIDNB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C8CB00)
#define MKFCCNOIDNB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C8CDE0)
#define MKFCCNOIDNB_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C8CE40)

inline static constexpr unsigned int MKFCCNOIDNB_TypeDefinitionIndex = 28246;

	class MKFCCNOIDNB : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt64 MFHNPAODGGN; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::MessageParser_1<::MKFCCNOIDNB*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::MKFCCNOIDNB*>**)UnitySDK::FromName("", "MKFCCNOIDNB")->GetStaticField(0x3A9D0);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object FIEMKPOELCD; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MKFCCNOIDNB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MKFCCNOIDNB*))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MKFCCNOIDNB_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::MKFCCNOIDNB*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::MKFCCNOIDNB*>*(*)())((::PBYTE)hIl2Cpp + MKFCCNOIDNB_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::MKFCCNOIDNB* Clone()
		{
			return ((::MKFCCNOIDNB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::UInt64 FFFDGCMLLAI()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_FFFDGCMLLAI_OFFSET))(this);
		}

		::System::Void ENEIEIPBBPN(::System::UInt64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_ENEIEIPBBPN_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::MKFCCNOIDNB* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MKFCCNOIDNB*))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::MKFCCNOIDNB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MKFCCNOIDNB*))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + MKFCCNOIDNB_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
