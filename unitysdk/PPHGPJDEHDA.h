#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PPHGPJDEHDA;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PPHGPJDEHDA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20154D80)
#define PPHGPJDEHDA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20155050)
#define PPHGPJDEHDA_CLONE_OFFSET UNITYSDK_OFFSET(0x201549D0)
#define PPHGPJDEHDA_CTOR_1_OFFSET UNITYSDK_OFFSET(0x201549A0)
#define PPHGPJDEHDA_CTOR_OFFSET UNITYSDK_OFFSET(0x20154990)
#define PPHGPJDEHDA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20154B40)
#define PPHGPJDEHDA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20154A60)
#define PPHGPJDEHDA_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20154A30)
#define PPHGPJDEHDA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20154C10)
#define PPHGPJDEHDA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20154950)
#define PPHGPJDEHDA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20154ED0)
#define PPHGPJDEHDA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20154E90)
#define PPHGPJDEHDA_NFCMJDIGELC_OFFSET UNITYSDK_OFFSET(0x20154A50)
#define PPHGPJDEHDA_NMANPINJAHN_OFFSET UNITYSDK_OFFSET(0x20154A40)
#define PPHGPJDEHDA_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20154A20)
#define PPHGPJDEHDA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20154980)
#define PPHGPJDEHDA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20154C40)
#define PPHGPJDEHDA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20154CA0)

inline static constexpr unsigned int PPHGPJDEHDA_TypeDefinitionIndex = 27744;

	class PPHGPJDEHDA : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 NBFDDPOODAD; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x1C
		static ::Google::Protobuf::MessageParser_1<::PPHGPJDEHDA*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::PPHGPJDEHDA*>**)UnitySDK::FromName("", "PPHGPJDEHDA")->GetStaticField(0x29CF0);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object IFHFKHEKEMJ; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::PPHGPJDEHDA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PPHGPJDEHDA*))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPHGPJDEHDA_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::PPHGPJDEHDA*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::PPHGPJDEHDA*>*(*)())((::PBYTE)hIl2Cpp + PPHGPJDEHDA_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::PPHGPJDEHDA* Clone()
		{
			return ((::PPHGPJDEHDA*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::UInt32 NMANPINJAHN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_NMANPINJAHN_OFFSET))(this);
		}

		::System::Void NFCMJDIGELC(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_NFCMJDIGELC_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::PPHGPJDEHDA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::PPHGPJDEHDA*))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::PPHGPJDEHDA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PPHGPJDEHDA*))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PPHGPJDEHDA_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
