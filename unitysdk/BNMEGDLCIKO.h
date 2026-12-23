#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BNMEGDLCIKO;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define BNMEGDLCIKO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201C3A50)
#define BNMEGDLCIKO_CCTOR_OFFSET UNITYSDK_OFFSET(0x201C3C70)
#define BNMEGDLCIKO_CLONE_OFFSET UNITYSDK_OFFSET(0x201C36A0)
#define BNMEGDLCIKO_CTOR_1_OFFSET UNITYSDK_OFFSET(0x201C3670)
#define BNMEGDLCIKO_CTOR_OFFSET UNITYSDK_OFFSET(0x201C3660)
#define BNMEGDLCIKO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x201C37D0)
#define BNMEGDLCIKO_EQUALS_OFFSET UNITYSDK_OFFSET(0x201C3700)
#define BNMEGDLCIKO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201C3940)
#define BNMEGDLCIKO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x201C3620)
#define BNMEGDLCIKO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x201C3B10)
#define BNMEGDLCIKO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201C3AE0)
#define BNMEGDLCIKO_NFCMJDIGELC_OFFSET UNITYSDK_OFFSET(0x201C36F0)
#define BNMEGDLCIKO_NMANPINJAHN_OFFSET UNITYSDK_OFFSET(0x201C36E0)
#define BNMEGDLCIKO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201C3650)
#define BNMEGDLCIKO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201C3970)
#define BNMEGDLCIKO_WRITETO_OFFSET UNITYSDK_OFFSET(0x201C39D0)

inline static constexpr unsigned int BNMEGDLCIKO_TypeDefinitionIndex = 27742;

	class BNMEGDLCIKO : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 NBFDDPOODAD; // 0x18
		static ::Google::Protobuf::MessageParser_1<::BNMEGDLCIKO*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::BNMEGDLCIKO*>**)UnitySDK::FromName("", "BNMEGDLCIKO")->GetStaticField(0x491E0);
		}

		// static const ::System::Object IFHFKHEKEMJ; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMEGDLCIKO_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::BNMEGDLCIKO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BNMEGDLCIKO*))((::PBYTE)hIl2Cpp + BNMEGDLCIKO_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNMEGDLCIKO_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::BNMEGDLCIKO*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::BNMEGDLCIKO*>*(*)())((::PBYTE)hIl2Cpp + BNMEGDLCIKO_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMEGDLCIKO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::BNMEGDLCIKO* Clone()
		{
			return ((::BNMEGDLCIKO*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMEGDLCIKO_CLONE_OFFSET))(this);
		}

		::System::UInt32 NMANPINJAHN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMEGDLCIKO_NMANPINJAHN_OFFSET))(this);
		}

		::System::Void NFCMJDIGELC(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BNMEGDLCIKO_NFCMJDIGELC_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BNMEGDLCIKO_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::BNMEGDLCIKO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BNMEGDLCIKO*))((::PBYTE)hIl2Cpp + BNMEGDLCIKO_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMEGDLCIKO_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMEGDLCIKO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + BNMEGDLCIKO_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMEGDLCIKO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::BNMEGDLCIKO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BNMEGDLCIKO*))((::PBYTE)hIl2Cpp + BNMEGDLCIKO_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + BNMEGDLCIKO_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
