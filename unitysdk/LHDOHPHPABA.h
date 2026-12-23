#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LHDOHPHPABA;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define LHDOHPHPABA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B5D4F0)
#define LHDOHPHPABA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B5D710)
#define LHDOHPHPABA_CLONE_OFFSET UNITYSDK_OFFSET(0x20B5D140)
#define LHDOHPHPABA_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20B5D110)
#define LHDOHPHPABA_CTOR_OFFSET UNITYSDK_OFFSET(0x20B5D100)
#define LHDOHPHPABA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20B5D270)
#define LHDOHPHPABA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B5D1A0)
#define LHDOHPHPABA_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20B5D190)
#define LHDOHPHPABA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B5D3E0)
#define LHDOHPHPABA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B5D0C0)
#define LHDOHPHPABA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20B5D5B0)
#define LHDOHPHPABA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B5D580)
#define LHDOHPHPABA_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20B5D180)
#define LHDOHPHPABA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B5D0F0)
#define LHDOHPHPABA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B5D410)
#define LHDOHPHPABA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B5D470)

inline static constexpr unsigned int LHDOHPHPABA_TypeDefinitionIndex = 29274;

	class LHDOHPHPABA : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 NAEACGPKNNH; // 0x18
		static ::Google::Protobuf::MessageParser_1<::LHDOHPHPABA*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::LHDOHPHPABA*>**)UnitySDK::FromName("", "LHDOHPHPABA")->GetStaticField(0x1D070);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHDOHPHPABA_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LHDOHPHPABA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LHDOHPHPABA*))((::PBYTE)hIl2Cpp + LHDOHPHPABA_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LHDOHPHPABA_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::LHDOHPHPABA*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::LHDOHPHPABA*>*(*)())((::PBYTE)hIl2Cpp + LHDOHPHPABA_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHDOHPHPABA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::LHDOHPHPABA* Clone()
		{
			return ((::LHDOHPHPABA*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHDOHPHPABA_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHDOHPHPABA_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LHDOHPHPABA_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LHDOHPHPABA_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::LHDOHPHPABA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LHDOHPHPABA*))((::PBYTE)hIl2Cpp + LHDOHPHPABA_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHDOHPHPABA_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHDOHPHPABA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LHDOHPHPABA_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHDOHPHPABA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::LHDOHPHPABA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LHDOHPHPABA*))((::PBYTE)hIl2Cpp + LHDOHPHPABA_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LHDOHPHPABA_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
