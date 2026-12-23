#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMMHDEKAHEA_MCFDLNCDCLI.h"
#include "unitysdk/System/Object.h"
class HMMHDEKAHEA;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define HMMHDEKAHEA_APMAIJGCNNL_OFFSET UNITYSDK_OFFSET(0x207A4070)
#define HMMHDEKAHEA_BMGJPOAHJMJ_OFFSET UNITYSDK_OFFSET(0x207A4000)
#define HMMHDEKAHEA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207A4510)
#define HMMHDEKAHEA_CCTOR_OFFSET UNITYSDK_OFFSET(0x207A4780)
#define HMMHDEKAHEA_CLONE_OFFSET UNITYSDK_OFFSET(0x207A4030)
#define HMMHDEKAHEA_CTOR_1_OFFSET UNITYSDK_OFFSET(0x207A3EB0)
#define HMMHDEKAHEA_CTOR_OFFSET UNITYSDK_OFFSET(0x207A3EA0)
#define HMMHDEKAHEA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x207A40B0)
#define HMMHDEKAHEA_EQUALS_OFFSET UNITYSDK_OFFSET(0x207A4080)
#define HMMHDEKAHEA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207A42D0)
#define HMMHDEKAHEA_GOJKLGMHHKL_OFFSET UNITYSDK_OFFSET(0x207A4060)
#define HMMHDEKAHEA_HCIPALIAPFC_OFFSET UNITYSDK_OFFSET(0x207A3F70)
#define HMMHDEKAHEA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207A3E60)
#define HMMHDEKAHEA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x207A4600)
#define HMMHDEKAHEA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207A4540)
#define HMMHDEKAHEA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207A3E90)
#define HMMHDEKAHEA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207A4370)
#define HMMHDEKAHEA_WRITETO_OFFSET UNITYSDK_OFFSET(0x207A43D0)

inline static constexpr unsigned int HMMHDEKAHEA_TypeDefinitionIndex = 28933;

	class HMMHDEKAHEA : public ::System::Object
	{
	public:
		::System::Object* NMABHKCOLCM; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::HMMHDEKAHEA_MCFDLNCDCLI KMIDFEPFPFP; // 0x20
		static ::Google::Protobuf::MessageParser_1<::HMMHDEKAHEA*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::HMMHDEKAHEA*>**)UnitySDK::FromName("", "HMMHDEKAHEA")->GetStaticField(0x24810);
		}

		// static const ::System::Object ONCAIIOOKFN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HMMHDEKAHEA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HMMHDEKAHEA*))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMMHDEKAHEA_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::HMMHDEKAHEA*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::HMMHDEKAHEA*>*(*)())((::PBYTE)hIl2Cpp + HMMHDEKAHEA_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HMMHDEKAHEA* Clone()
		{
			return ((::HMMHDEKAHEA*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_CLONE_OFFSET))(this);
		}

		::System::Boolean HCIPALIAPFC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_HCIPALIAPFC_OFFSET))(this);
		}

		::System::Void BMGJPOAHJMJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_BMGJPOAHJMJ_OFFSET))(this, a1);
		}

		::HMMHDEKAHEA_MCFDLNCDCLI GOJKLGMHHKL()
		{
			return ((::HMMHDEKAHEA_MCFDLNCDCLI(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_GOJKLGMHHKL_OFFSET))(this);
		}

		::System::Void APMAIJGCNNL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_APMAIJGCNNL_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::HMMHDEKAHEA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HMMHDEKAHEA*))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HMMHDEKAHEA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HMMHDEKAHEA*))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HMMHDEKAHEA_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
