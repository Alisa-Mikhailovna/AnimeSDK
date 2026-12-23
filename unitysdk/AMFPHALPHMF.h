#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDKAFBBHPFL.h"
#include "unitysdk/System/Object.h"
class AMFPHALPHMF;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define AMFPHALPHMF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206A2880)
#define AMFPHALPHMF_CCTOR_OFFSET UNITYSDK_OFFSET(0x206A2B90)
#define AMFPHALPHMF_CLONE_OFFSET UNITYSDK_OFFSET(0x206A2470)
#define AMFPHALPHMF_CPEEIHDCIFD_OFFSET UNITYSDK_OFFSET(0x206A2500)
#define AMFPHALPHMF_CTOR_1_OFFSET UNITYSDK_OFFSET(0x206A2440)
#define AMFPHALPHMF_CTOR_OFFSET UNITYSDK_OFFSET(0x206A2430)
#define AMFPHALPHMF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x206A2630)
#define AMFPHALPHMF_EQUALS_OFFSET UNITYSDK_OFFSET(0x206A2520)
#define AMFPHALPHMF_FHOLHJHEOMJ_OFFSET UNITYSDK_OFFSET(0x206A2510)
#define AMFPHALPHMF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206A2700)
#define AMFPHALPHMF_IGMALHMOLNF_OFFSET UNITYSDK_OFFSET(0x206A24F0)
#define AMFPHALPHMF_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x206A24E0)
#define AMFPHALPHMF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206A23C0)
#define AMFPHALPHMF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x206A2A10)
#define AMFPHALPHMF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206A29D0)
#define AMFPHALPHMF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206A2420)
#define AMFPHALPHMF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206A2730)
#define AMFPHALPHMF_WRITETO_OFFSET UNITYSDK_OFFSET(0x206A2790)

inline static constexpr unsigned int AMFPHALPHMF_TypeDefinitionIndex = 30526;

	class AMFPHALPHMF : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 NMABHKCOLCM; // 0x18
		::FDKAFBBHPFL GMPNCOBOFDM; // 0x1C
		static ::Google::Protobuf::MessageParser_1<::AMFPHALPHMF*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::AMFPHALPHMF*>**)UnitySDK::FromName("", "AMFPHALPHMF")->GetStaticField(0x30870);
		}

		// static const ::System::Object GDFHGOOLLFD; // 0x0
		// static const ::System::Object IADILMFABOH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFPHALPHMF_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::AMFPHALPHMF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AMFPHALPHMF*))((::PBYTE)hIl2Cpp + AMFPHALPHMF_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMFPHALPHMF_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::AMFPHALPHMF*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::AMFPHALPHMF*>*(*)())((::PBYTE)hIl2Cpp + AMFPHALPHMF_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFPHALPHMF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::AMFPHALPHMF* Clone()
		{
			return ((::AMFPHALPHMF*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFPHALPHMF_CLONE_OFFSET))(this);
		}

		::FDKAFBBHPFL JBIOGKPHKKC()
		{
			return ((::FDKAFBBHPFL(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFPHALPHMF_JBIOGKPHKKC_OFFSET))(this);
		}

		::System::Void IGMALHMOLNF(::FDKAFBBHPFL a1)
		{
			return ((::System::Void(*)(::PVOID, ::FDKAFBBHPFL))((::PBYTE)hIl2Cpp + AMFPHALPHMF_IGMALHMOLNF_OFFSET))(this, a1);
		}

		::System::UInt32 CPEEIHDCIFD()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFPHALPHMF_CPEEIHDCIFD_OFFSET))(this);
		}

		::System::Void FHOLHJHEOMJ(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AMFPHALPHMF_FHOLHJHEOMJ_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMFPHALPHMF_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::AMFPHALPHMF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AMFPHALPHMF*))((::PBYTE)hIl2Cpp + AMFPHALPHMF_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFPHALPHMF_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFPHALPHMF_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + AMFPHALPHMF_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMFPHALPHMF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::AMFPHALPHMF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AMFPHALPHMF*))((::PBYTE)hIl2Cpp + AMFPHALPHMF_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + AMFPHALPHMF_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
