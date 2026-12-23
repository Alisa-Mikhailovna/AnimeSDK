#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EEJOPBDAHNJ;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define EEJOPBDAHNJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20437E80)
#define EEJOPBDAHNJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x204380A0)
#define EEJOPBDAHNJ_CLONE_OFFSET UNITYSDK_OFFSET(0x20437AD0)
#define EEJOPBDAHNJ_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20437AA0)
#define EEJOPBDAHNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20437A90)
#define EEJOPBDAHNJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20437C00)
#define EEJOPBDAHNJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x20437B30)
#define EEJOPBDAHNJ_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20437B20)
#define EEJOPBDAHNJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20437D70)
#define EEJOPBDAHNJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20437A50)
#define EEJOPBDAHNJ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20437F40)
#define EEJOPBDAHNJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20437F10)
#define EEJOPBDAHNJ_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20437B10)
#define EEJOPBDAHNJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20437A80)
#define EEJOPBDAHNJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20437DA0)
#define EEJOPBDAHNJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x20437E00)

inline static constexpr unsigned int EEJOPBDAHNJ_TypeDefinitionIndex = 27732;

	class EEJOPBDAHNJ : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 NAEACGPKNNH; // 0x18
		static ::Google::Protobuf::MessageParser_1<::EEJOPBDAHNJ*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::EEJOPBDAHNJ*>**)UnitySDK::FromName("", "EEJOPBDAHNJ")->GetStaticField(0x30DC0);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::EEJOPBDAHNJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EEJOPBDAHNJ*))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::EEJOPBDAHNJ*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::EEJOPBDAHNJ*>*(*)())((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::EEJOPBDAHNJ* Clone()
		{
			return ((::EEJOPBDAHNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::EEJOPBDAHNJ* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::EEJOPBDAHNJ*))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::EEJOPBDAHNJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EEJOPBDAHNJ*))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
