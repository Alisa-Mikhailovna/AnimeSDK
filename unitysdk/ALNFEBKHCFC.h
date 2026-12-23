#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ALNFEBKHCFC;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define ALNFEBKHCFC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20694200)
#define ALNFEBKHCFC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20694420)
#define ALNFEBKHCFC_CLONE_OFFSET UNITYSDK_OFFSET(0x20693E50)
#define ALNFEBKHCFC_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20693E20)
#define ALNFEBKHCFC_CTOR_OFFSET UNITYSDK_OFFSET(0x20693E10)
#define ALNFEBKHCFC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20693F80)
#define ALNFEBKHCFC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20693EB0)
#define ALNFEBKHCFC_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20693EA0)
#define ALNFEBKHCFC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206940F0)
#define ALNFEBKHCFC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20693DD0)
#define ALNFEBKHCFC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x206942C0)
#define ALNFEBKHCFC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20694290)
#define ALNFEBKHCFC_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20693E90)
#define ALNFEBKHCFC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20693E00)
#define ALNFEBKHCFC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20694120)
#define ALNFEBKHCFC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20694180)

inline static constexpr unsigned int ALNFEBKHCFC_TypeDefinitionIndex = 30827;

	class ALNFEBKHCFC : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 NAEACGPKNNH; // 0x18
		static ::Google::Protobuf::MessageParser_1<::ALNFEBKHCFC*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::ALNFEBKHCFC*>**)UnitySDK::FromName("", "ALNFEBKHCFC")->GetStaticField(0x2F200);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNFEBKHCFC_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::ALNFEBKHCFC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ALNFEBKHCFC*))((::PBYTE)hIl2Cpp + ALNFEBKHCFC_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALNFEBKHCFC_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::ALNFEBKHCFC*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::ALNFEBKHCFC*>*(*)())((::PBYTE)hIl2Cpp + ALNFEBKHCFC_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNFEBKHCFC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::ALNFEBKHCFC* Clone()
		{
			return ((::ALNFEBKHCFC*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNFEBKHCFC_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNFEBKHCFC_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ALNFEBKHCFC_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ALNFEBKHCFC_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::ALNFEBKHCFC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::ALNFEBKHCFC*))((::PBYTE)hIl2Cpp + ALNFEBKHCFC_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNFEBKHCFC_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNFEBKHCFC_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + ALNFEBKHCFC_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNFEBKHCFC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::ALNFEBKHCFC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ALNFEBKHCFC*))((::PBYTE)hIl2Cpp + ALNFEBKHCFC_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + ALNFEBKHCFC_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
