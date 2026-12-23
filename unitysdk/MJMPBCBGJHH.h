#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MJMPBCBGJHH;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define MJMPBCBGJHH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C842C0)
#define MJMPBCBGJHH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C84590)
#define MJMPBCBGJHH_CLONE_OFFSET UNITYSDK_OFFSET(0x20C83F10)
#define MJMPBCBGJHH_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20C83EE0)
#define MJMPBCBGJHH_CTOR_OFFSET UNITYSDK_OFFSET(0x20C83ED0)
#define MJMPBCBGJHH_DOIKOKJGNFF_OFFSET UNITYSDK_OFFSET(0x20C83F70)
#define MJMPBCBGJHH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20C84080)
#define MJMPBCBGJHH_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C83FA0)
#define MJMPBCBGJHH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C84150)
#define MJMPBCBGJHH_HBCENGDCAPO_OFFSET UNITYSDK_OFFSET(0x20C83F60)
#define MJMPBCBGJHH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C83E90)
#define MJMPBCBGJHH_KBPMPMKDJAB_OFFSET UNITYSDK_OFFSET(0x20C83F80)
#define MJMPBCBGJHH_LJPNHMLJKEI_OFFSET UNITYSDK_OFFSET(0x20C83F90)
#define MJMPBCBGJHH_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20C84410)
#define MJMPBCBGJHH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C843D0)
#define MJMPBCBGJHH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C83EC0)
#define MJMPBCBGJHH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C84180)
#define MJMPBCBGJHH_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C841E0)

inline static constexpr unsigned int MJMPBCBGJHH_TypeDefinitionIndex = 27710;

	class MJMPBCBGJHH : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 FLBFCKIBDCL; // 0x18
		::System::UInt32 NHLNJLAMBBG; // 0x1C
		static ::Google::Protobuf::MessageParser_1<::MJMPBCBGJHH*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::MJMPBCBGJHH*>**)UnitySDK::FromName("", "MJMPBCBGJHH")->GetStaticField(0x216A0);
		}

		// static const ::System::Object EOLDOCPKNMP; // 0x0
		// static const ::System::Object MCBJBINKJLN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MJMPBCBGJHH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MJMPBCBGJHH*))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MJMPBCBGJHH_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::MJMPBCBGJHH*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::MJMPBCBGJHH*>*(*)())((::PBYTE)hIl2Cpp + MJMPBCBGJHH_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::MJMPBCBGJHH* Clone()
		{
			return ((::MJMPBCBGJHH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_CLONE_OFFSET))(this);
		}

		::System::UInt32 HBCENGDCAPO()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_HBCENGDCAPO_OFFSET))(this);
		}

		::System::Void DOIKOKJGNFF(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_DOIKOKJGNFF_OFFSET))(this, a1);
		}

		::System::UInt32 KBPMPMKDJAB()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_KBPMPMKDJAB_OFFSET))(this);
		}

		::System::Void LJPNHMLJKEI(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_LJPNHMLJKEI_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::MJMPBCBGJHH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MJMPBCBGJHH*))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::MJMPBCBGJHH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MJMPBCBGJHH*))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + MJMPBCBGJHH_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
