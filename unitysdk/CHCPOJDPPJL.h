#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CHCPOJDPPJL;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define CHCPOJDPPJL_BFCKKDBJEEJ_OFFSET UNITYSDK_OFFSET(0x2025F220)
#define CHCPOJDPPJL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2025F560)
#define CHCPOJDPPJL_CCTOR_OFFSET UNITYSDK_OFFSET(0x2025F830)
#define CHCPOJDPPJL_CLONE_OFFSET UNITYSDK_OFFSET(0x2025F1B0)
#define CHCPOJDPPJL_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2025F180)
#define CHCPOJDPPJL_CTOR_OFFSET UNITYSDK_OFFSET(0x2025F170)
#define CHCPOJDPPJL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2025F320)
#define CHCPOJDPPJL_EQUALS_OFFSET UNITYSDK_OFFSET(0x2025F240)
#define CHCPOJDPPJL_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x2025F210)
#define CHCPOJDPPJL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2025F3F0)
#define CHCPOJDPPJL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2025F130)
#define CHCPOJDPPJL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2025F6B0)
#define CHCPOJDPPJL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2025F670)
#define CHCPOJDPPJL_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x2025F200)
#define CHCPOJDPPJL_PBKMFMDLLKJ_OFFSET UNITYSDK_OFFSET(0x2025F230)
#define CHCPOJDPPJL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2025F160)
#define CHCPOJDPPJL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2025F420)
#define CHCPOJDPPJL_WRITETO_OFFSET UNITYSDK_OFFSET(0x2025F480)

inline static constexpr unsigned int CHCPOJDPPJL_TypeDefinitionIndex = 33031;

	class CHCPOJDPPJL : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 NAEACGPKNNH; // 0x18
		::System::UInt32 FGDIKGKCCFN; // 0x1C
		static ::Google::Protobuf::MessageParser_1<::CHCPOJDPPJL*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::CHCPOJDPPJL*>**)UnitySDK::FromName("", "CHCPOJDPPJL")->GetStaticField(0x5B2D0);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object CLJJLLDPMBN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::CHCPOJDPPJL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CHCPOJDPPJL*))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHCPOJDPPJL_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::CHCPOJDPPJL*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::CHCPOJDPPJL*>*(*)())((::PBYTE)hIl2Cpp + CHCPOJDPPJL_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::CHCPOJDPPJL* Clone()
		{
			return ((::CHCPOJDPPJL*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::UInt32 BFCKKDBJEEJ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_BFCKKDBJEEJ_OFFSET))(this);
		}

		::System::Void PBKMFMDLLKJ(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_PBKMFMDLLKJ_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::CHCPOJDPPJL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CHCPOJDPPJL*))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::CHCPOJDPPJL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CHCPOJDPPJL*))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + CHCPOJDPPJL_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
