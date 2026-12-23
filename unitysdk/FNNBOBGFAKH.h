#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FNNBOBGFAKH;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define FNNBOBGFAKH_ABMCOINEEFF_OFFSET UNITYSDK_OFFSET(0x205B1FD0)
#define FNNBOBGFAKH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205B2320)
#define FNNBOBGFAKH_CCTOR_OFFSET UNITYSDK_OFFSET(0x205B25F0)
#define FNNBOBGFAKH_CLONE_OFFSET UNITYSDK_OFFSET(0x205B1F70)
#define FNNBOBGFAKH_CPBLBPJOBMN_OFFSET UNITYSDK_OFFSET(0x205B1FE0)
#define FNNBOBGFAKH_CTOR_1_OFFSET UNITYSDK_OFFSET(0x205B1F40)
#define FNNBOBGFAKH_CTOR_OFFSET UNITYSDK_OFFSET(0x205B1F30)
#define FNNBOBGFAKH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x205B20E0)
#define FNNBOBGFAKH_EQUALS_OFFSET UNITYSDK_OFFSET(0x205B2000)
#define FNNBOBGFAKH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205B21B0)
#define FNNBOBGFAKH_IJFJCEOHDLE_OFFSET UNITYSDK_OFFSET(0x205B1FF0)
#define FNNBOBGFAKH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205B1EF0)
#define FNNBOBGFAKH_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x205B2470)
#define FNNBOBGFAKH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205B2430)
#define FNNBOBGFAKH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205B1F20)
#define FNNBOBGFAKH_PIBPAKNAJPJ_OFFSET UNITYSDK_OFFSET(0x205B1FC0)
#define FNNBOBGFAKH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205B21E0)
#define FNNBOBGFAKH_WRITETO_OFFSET UNITYSDK_OFFSET(0x205B2240)

inline static constexpr unsigned int FNNBOBGFAKH_TypeDefinitionIndex = 32440;

	class FNNBOBGFAKH : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 OLHOKKOJDCO; // 0x18
		::System::UInt32 KJAENGKDFJD; // 0x1C
		static ::Google::Protobuf::MessageParser_1<::FNNBOBGFAKH*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::FNNBOBGFAKH*>**)UnitySDK::FromName("", "FNNBOBGFAKH")->GetStaticField(0x59EB0);
		}

		// static const ::System::Object HHAFBFIMNML; // 0x0
		// static const ::System::Object PIACMPBJOIK; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::FNNBOBGFAKH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FNNBOBGFAKH*))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNNBOBGFAKH_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::FNNBOBGFAKH*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::FNNBOBGFAKH*>*(*)())((::PBYTE)hIl2Cpp + FNNBOBGFAKH_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::FNNBOBGFAKH* Clone()
		{
			return ((::FNNBOBGFAKH*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_CLONE_OFFSET))(this);
		}

		::System::UInt32 PIBPAKNAJPJ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_PIBPAKNAJPJ_OFFSET))(this);
		}

		::System::Void ABMCOINEEFF(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_ABMCOINEEFF_OFFSET))(this, a1);
		}

		::System::UInt32 CPBLBPJOBMN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_CPBLBPJOBMN_OFFSET))(this);
		}

		::System::Void IJFJCEOHDLE(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_IJFJCEOHDLE_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::FNNBOBGFAKH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FNNBOBGFAKH*))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::FNNBOBGFAKH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FNNBOBGFAKH*))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + FNNBOBGFAKH_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
