#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ECJCIAPBFDJ;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define ECJCIAPBFDJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2041FD30)
#define ECJCIAPBFDJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x2041FF50)
#define ECJCIAPBFDJ_CLONE_OFFSET UNITYSDK_OFFSET(0x2041F980)
#define ECJCIAPBFDJ_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2041F950)
#define ECJCIAPBFDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x2041F940)
#define ECJCIAPBFDJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2041FAB0)
#define ECJCIAPBFDJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x2041F9E0)
#define ECJCIAPBFDJ_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x2041F9D0)
#define ECJCIAPBFDJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2041FC20)
#define ECJCIAPBFDJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2041F900)
#define ECJCIAPBFDJ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2041FDF0)
#define ECJCIAPBFDJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2041FDC0)
#define ECJCIAPBFDJ_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x2041F9C0)
#define ECJCIAPBFDJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2041F930)
#define ECJCIAPBFDJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2041FC50)
#define ECJCIAPBFDJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x2041FCB0)

inline static constexpr unsigned int ECJCIAPBFDJ_TypeDefinitionIndex = 33497;

	class ECJCIAPBFDJ : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 NAEACGPKNNH; // 0x18
		static ::Google::Protobuf::MessageParser_1<::ECJCIAPBFDJ*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::ECJCIAPBFDJ*>**)UnitySDK::FromName("", "ECJCIAPBFDJ")->GetStaticField(0x2D210);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::ECJCIAPBFDJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ECJCIAPBFDJ*))((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::ECJCIAPBFDJ*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::ECJCIAPBFDJ*>*(*)())((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::ECJCIAPBFDJ* Clone()
		{
			return ((::ECJCIAPBFDJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::ECJCIAPBFDJ* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::ECJCIAPBFDJ*))((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::ECJCIAPBFDJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ECJCIAPBFDJ*))((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + ECJCIAPBFDJ_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
