#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HBFNNCGECMO;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define HBFNNCGECMO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206F5760)
#define HBFNNCGECMO_CCTOR_OFFSET UNITYSDK_OFFSET(0x206F5980)
#define HBFNNCGECMO_CLONE_OFFSET UNITYSDK_OFFSET(0x206F53B0)
#define HBFNNCGECMO_CTOR_1_OFFSET UNITYSDK_OFFSET(0x206F5380)
#define HBFNNCGECMO_CTOR_OFFSET UNITYSDK_OFFSET(0x206F5370)
#define HBFNNCGECMO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x206F54E0)
#define HBFNNCGECMO_EQUALS_OFFSET UNITYSDK_OFFSET(0x206F5410)
#define HBFNNCGECMO_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x206F5400)
#define HBFNNCGECMO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206F5650)
#define HBFNNCGECMO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206F5330)
#define HBFNNCGECMO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x206F5820)
#define HBFNNCGECMO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206F57F0)
#define HBFNNCGECMO_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x206F53F0)
#define HBFNNCGECMO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206F5360)
#define HBFNNCGECMO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206F5680)
#define HBFNNCGECMO_WRITETO_OFFSET UNITYSDK_OFFSET(0x206F56E0)

inline static constexpr unsigned int HBFNNCGECMO_TypeDefinitionIndex = 28200;

	class HBFNNCGECMO : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 NAEACGPKNNH; // 0x18
		static ::Google::Protobuf::MessageParser_1<::HBFNNCGECMO*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::HBFNNCGECMO*>**)UnitySDK::FromName("", "HBFNNCGECMO")->GetStaticField(0xC6D0);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFNNCGECMO_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HBFNNCGECMO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFNNCGECMO*))((::PBYTE)hIl2Cpp + HBFNNCGECMO_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBFNNCGECMO_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::HBFNNCGECMO*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::HBFNNCGECMO*>*(*)())((::PBYTE)hIl2Cpp + HBFNNCGECMO_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFNNCGECMO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HBFNNCGECMO* Clone()
		{
			return ((::HBFNNCGECMO*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFNNCGECMO_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFNNCGECMO_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HBFNNCGECMO_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HBFNNCGECMO_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::HBFNNCGECMO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HBFNNCGECMO*))((::PBYTE)hIl2Cpp + HBFNNCGECMO_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFNNCGECMO_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFNNCGECMO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HBFNNCGECMO_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFNNCGECMO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HBFNNCGECMO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBFNNCGECMO*))((::PBYTE)hIl2Cpp + HBFNNCGECMO_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HBFNNCGECMO_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
