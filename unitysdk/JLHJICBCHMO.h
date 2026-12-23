#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JLHJICBCHMO;
class KOFMGCNIMIN;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define JLHJICBCHMO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209834C0)
#define JLHJICBCHMO_CCTOR_OFFSET UNITYSDK_OFFSET(0x209837D0)
#define JLHJICBCHMO_CLONE_OFFSET UNITYSDK_OFFSET(0x20982F50)
#define JLHJICBCHMO_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20982ED0)
#define JLHJICBCHMO_CTOR_OFFSET UNITYSDK_OFFSET(0x20982EC0)
#define JLHJICBCHMO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x209831A0)
#define JLHJICBCHMO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20983020)
#define JLHJICBCHMO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20983320)
#define JLHJICBCHMO_IFJGONJFKPJ_OFFSET UNITYSDK_OFFSET(0x20982FE0)
#define JLHJICBCHMO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20982E80)
#define JLHJICBCHMO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20983640)
#define JLHJICBCHMO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20983590)
#define JLHJICBCHMO_NINIKILCJOC_OFFSET UNITYSDK_OFFSET(0x20983010)
#define JLHJICBCHMO_ONLPCIPJMBB_OFFSET UNITYSDK_OFFSET(0x20982FF0)
#define JLHJICBCHMO_PBOCHJKOLCP_OFFSET UNITYSDK_OFFSET(0x20983000)
#define JLHJICBCHMO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20982EB0)
#define JLHJICBCHMO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20983380)
#define JLHJICBCHMO_WRITETO_OFFSET UNITYSDK_OFFSET(0x209833E0)

inline static constexpr unsigned int JLHJICBCHMO_TypeDefinitionIndex = 34541;

	class JLHJICBCHMO : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::KOFMGCNIMIN* PIAHDMALDKO; // 0x18
		::System::UInt32 EBKNDOHMFHN; // 0x20
		static ::Google::Protobuf::MessageParser_1<::JLHJICBCHMO*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::JLHJICBCHMO*>**)UnitySDK::FromName("", "JLHJICBCHMO")->GetStaticField(0x50910);
		}

		// static const ::System::Object LAKPCNHMJGI; // 0x0
		// static const ::System::Object EDLEPLCOGIO; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHJICBCHMO_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::JLHJICBCHMO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JLHJICBCHMO*))((::PBYTE)hIl2Cpp + JLHJICBCHMO_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLHJICBCHMO_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::JLHJICBCHMO*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::JLHJICBCHMO*>*(*)())((::PBYTE)hIl2Cpp + JLHJICBCHMO_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHJICBCHMO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::JLHJICBCHMO* Clone()
		{
			return ((::JLHJICBCHMO*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHJICBCHMO_CLONE_OFFSET))(this);
		}

		::KOFMGCNIMIN* IFJGONJFKPJ()
		{
			return ((::KOFMGCNIMIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHJICBCHMO_IFJGONJFKPJ_OFFSET))(this);
		}

		::System::Void ONLPCIPJMBB(::KOFMGCNIMIN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KOFMGCNIMIN*))((::PBYTE)hIl2Cpp + JLHJICBCHMO_ONLPCIPJMBB_OFFSET))(this, a1);
		}

		::System::UInt32 PBOCHJKOLCP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHJICBCHMO_PBOCHJKOLCP_OFFSET))(this);
		}

		::System::Void NINIKILCJOC(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JLHJICBCHMO_NINIKILCJOC_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JLHJICBCHMO_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::JLHJICBCHMO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JLHJICBCHMO*))((::PBYTE)hIl2Cpp + JLHJICBCHMO_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHJICBCHMO_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHJICBCHMO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + JLHJICBCHMO_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHJICBCHMO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::JLHJICBCHMO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JLHJICBCHMO*))((::PBYTE)hIl2Cpp + JLHJICBCHMO_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + JLHJICBCHMO_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
