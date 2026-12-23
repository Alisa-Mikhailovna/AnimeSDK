#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EKEFLKGCMBN;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define EKEFLKGCMBN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204727C0)
#define EKEFLKGCMBN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20472B40)
#define EKEFLKGCMBN_CLONE_OFFSET UNITYSDK_OFFSET(0x204723A0)
#define EKEFLKGCMBN_CPBLBPJOBMN_OFFSET UNITYSDK_OFFSET(0x20472410)
#define EKEFLKGCMBN_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20472360)
#define EKEFLKGCMBN_CTOR_OFFSET UNITYSDK_OFFSET(0x20472350)
#define EKEFLKGCMBN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20472530)
#define EKEFLKGCMBN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20472450)
#define EKEFLKGCMBN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20472600)
#define EKEFLKGCMBN_GGKPMFLNHJO_OFFSET UNITYSDK_OFFSET(0x20472430)
#define EKEFLKGCMBN_IJFJCEOHDLE_OFFSET UNITYSDK_OFFSET(0x20472420)
#define EKEFLKGCMBN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20472310)
#define EKEFLKGCMBN_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x204729A0)
#define EKEFLKGCMBN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20472950)
#define EKEFLKGCMBN_MJPGIEICBAP_OFFSET UNITYSDK_OFFSET(0x204723F0)
#define EKEFLKGCMBN_OKPOGFPMGNM_OFFSET UNITYSDK_OFFSET(0x20472400)
#define EKEFLKGCMBN_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20472340)
#define EKEFLKGCMBN_PKAIJDNDGHJ_OFFSET UNITYSDK_OFFSET(0x20472440)
#define EKEFLKGCMBN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20472630)
#define EKEFLKGCMBN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20472690)

inline static constexpr unsigned int EKEFLKGCMBN_TypeDefinitionIndex = 31834;

	class EKEFLKGCMBN : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 GKPADDHFMBE; // 0x18
		::System::UInt32 KJAENGKDFJD; // 0x1C
		::System::UInt32 NGFGMKLACAK; // 0x20
		static ::Google::Protobuf::MessageParser_1<::EKEFLKGCMBN*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::EKEFLKGCMBN*>**)UnitySDK::FromName("", "EKEFLKGCMBN")->GetStaticField(0x387D0);
		}

		// static const ::System::Object JBEKMBAIGCK; // 0x0
		// static const ::System::Object PIACMPBJOIK; // 0x0
		// static const ::System::Object HEGEJMNPAOA; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::EKEFLKGCMBN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKEFLKGCMBN*))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EKEFLKGCMBN_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::EKEFLKGCMBN*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::EKEFLKGCMBN*>*(*)())((::PBYTE)hIl2Cpp + EKEFLKGCMBN_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::EKEFLKGCMBN* Clone()
		{
			return ((::EKEFLKGCMBN*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_CLONE_OFFSET))(this);
		}

		::System::UInt32 MJPGIEICBAP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_MJPGIEICBAP_OFFSET))(this);
		}

		::System::Void OKPOGFPMGNM(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_OKPOGFPMGNM_OFFSET))(this, a1);
		}

		::System::UInt32 CPBLBPJOBMN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_CPBLBPJOBMN_OFFSET))(this);
		}

		::System::Void IJFJCEOHDLE(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_IJFJCEOHDLE_OFFSET))(this, a1);
		}

		::System::UInt32 GGKPMFLNHJO()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_GGKPMFLNHJO_OFFSET))(this);
		}

		::System::Void PKAIJDNDGHJ(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_PKAIJDNDGHJ_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::EKEFLKGCMBN* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::EKEFLKGCMBN*))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::EKEFLKGCMBN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKEFLKGCMBN*))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + EKEFLKGCMBN_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
