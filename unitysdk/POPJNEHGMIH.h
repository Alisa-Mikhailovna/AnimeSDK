#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class POPJNEHGMIH;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define POPJNEHGMIH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2014B980)
#define POPJNEHGMIH_CCTOR_OFFSET UNITYSDK_OFFSET(0x2014BC50)
#define POPJNEHGMIH_CLONE_OFFSET UNITYSDK_OFFSET(0x2014B5D0)
#define POPJNEHGMIH_CPBLBPJOBMN_OFFSET UNITYSDK_OFFSET(0x2014B620)
#define POPJNEHGMIH_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2014B5A0)
#define POPJNEHGMIH_CTOR_OFFSET UNITYSDK_OFFSET(0x2014B590)
#define POPJNEHGMIH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2014B740)
#define POPJNEHGMIH_EQUALS_OFFSET UNITYSDK_OFFSET(0x2014B660)
#define POPJNEHGMIH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2014B810)
#define POPJNEHGMIH_IEGCGBGEJMA_OFFSET UNITYSDK_OFFSET(0x2014B650)
#define POPJNEHGMIH_IJFJCEOHDLE_OFFSET UNITYSDK_OFFSET(0x2014B630)
#define POPJNEHGMIH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2014B550)
#define POPJNEHGMIH_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2014BAD0)
#define POPJNEHGMIH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2014BA90)
#define POPJNEHGMIH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2014B580)
#define POPJNEHGMIH_PMBLNJLGBHE_OFFSET UNITYSDK_OFFSET(0x2014B640)
#define POPJNEHGMIH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2014B840)
#define POPJNEHGMIH_WRITETO_OFFSET UNITYSDK_OFFSET(0x2014B8A0)

inline static constexpr unsigned int POPJNEHGMIH_TypeDefinitionIndex = 27276;

	class POPJNEHGMIH : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 CMCCOIIMHMC; // 0x18
		::System::UInt32 KJAENGKDFJD; // 0x1C
		static ::Google::Protobuf::MessageParser_1<::POPJNEHGMIH*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::POPJNEHGMIH*>**)UnitySDK::FromName("", "POPJNEHGMIH")->GetStaticField(0x290F0);
		}

		// static const ::System::Object PIACMPBJOIK; // 0x0
		// static const ::System::Object NLAPNDADCIN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POPJNEHGMIH_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::POPJNEHGMIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::POPJNEHGMIH*))((::PBYTE)hIl2Cpp + POPJNEHGMIH_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POPJNEHGMIH_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::POPJNEHGMIH*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::POPJNEHGMIH*>*(*)())((::PBYTE)hIl2Cpp + POPJNEHGMIH_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + POPJNEHGMIH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::POPJNEHGMIH* Clone()
		{
			return ((::POPJNEHGMIH*(*)(::PVOID))((::PBYTE)hIl2Cpp + POPJNEHGMIH_CLONE_OFFSET))(this);
		}

		::System::UInt32 CPBLBPJOBMN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + POPJNEHGMIH_CPBLBPJOBMN_OFFSET))(this);
		}

		::System::Void IJFJCEOHDLE(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + POPJNEHGMIH_IJFJCEOHDLE_OFFSET))(this, a1);
		}

		::System::UInt32 PMBLNJLGBHE()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + POPJNEHGMIH_PMBLNJLGBHE_OFFSET))(this);
		}

		::System::Void IEGCGBGEJMA(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + POPJNEHGMIH_IEGCGBGEJMA_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + POPJNEHGMIH_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::POPJNEHGMIH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::POPJNEHGMIH*))((::PBYTE)hIl2Cpp + POPJNEHGMIH_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POPJNEHGMIH_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POPJNEHGMIH_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + POPJNEHGMIH_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POPJNEHGMIH_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::POPJNEHGMIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::POPJNEHGMIH*))((::PBYTE)hIl2Cpp + POPJNEHGMIH_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + POPJNEHGMIH_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
