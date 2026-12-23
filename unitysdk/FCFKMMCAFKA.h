#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCFKMMCAFKA;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define FCFKMMCAFKA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204FBC50)
#define FCFKMMCAFKA_CCTOR_OFFSET UNITYSDK_OFFSET(0x204FBEF0)
#define FCFKMMCAFKA_CLONE_OFFSET UNITYSDK_OFFSET(0x204FB7C0)
#define FCFKMMCAFKA_CTOR_1_OFFSET UNITYSDK_OFFSET(0x204FB730)
#define FCFKMMCAFKA_CTOR_OFFSET UNITYSDK_OFFSET(0x204FB6E0)
#define FCFKMMCAFKA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x204FB8C0)
#define FCFKMMCAFKA_EQUALS_OFFSET UNITYSDK_OFFSET(0x204FB840)
#define FCFKMMCAFKA_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x204FB810)
#define FCFKMMCAFKA_FPNMNBPECPL_OFFSET UNITYSDK_OFFSET(0x204FB830)
#define FCFKMMCAFKA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204FB9C0)
#define FCFKMMCAFKA_GNKECPCFJOO_OFFSET UNITYSDK_OFFSET(0x204FB820)
#define FCFKMMCAFKA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204FB6A0)
#define FCFKMMCAFKA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x204FBE20)
#define FCFKMMCAFKA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204FBDC0)
#define FCFKMMCAFKA_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x204FB800)
#define FCFKMMCAFKA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204FB6D0)
#define FCFKMMCAFKA_PNCJFOIAGAP_OFFSET UNITYSDK_OFFSET(0x204FB7F0)
#define FCFKMMCAFKA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204FBAC0)
#define FCFKMMCAFKA_WRITETO_OFFSET UNITYSDK_OFFSET(0x204FBB20)

inline static constexpr unsigned int FCFKMMCAFKA_TypeDefinitionIndex = 33131;

	class FCFKMMCAFKA : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* CGPEFPCLMAA; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		::System::UInt32 MGIDMFIPDHE; // 0x24
		static ::Google::Protobuf::MessageParser_1<::FCFKMMCAFKA*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::FCFKMMCAFKA*>**)UnitySDK::FromName("", "FCFKMMCAFKA")->GetStaticField(0x47A20);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_OANECFBDLAL()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "FCFKMMCAFKA")->GetStaticField(0x47A28);
		}

		// static const ::System::Object AIHMFAABICO; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object LMLEBMGFKJO; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::FCFKMMCAFKA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FCFKMMCAFKA*))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCFKMMCAFKA_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::FCFKMMCAFKA*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::FCFKMMCAFKA*>*(*)())((::PBYTE)hIl2Cpp + FCFKMMCAFKA_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::FCFKMMCAFKA* Clone()
		{
			return ((::FCFKMMCAFKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* PNCJFOIAGAP()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_PNCJFOIAGAP_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::UInt32 GNKECPCFJOO()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_GNKECPCFJOO_OFFSET))(this);
		}

		::System::Void FPNMNBPECPL(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_FPNMNBPECPL_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::FCFKMMCAFKA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FCFKMMCAFKA*))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::FCFKMMCAFKA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FCFKMMCAFKA*))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + FCFKMMCAFKA_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
