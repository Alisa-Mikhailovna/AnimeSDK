#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HFGLNNFOPON;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define HFGLNNFOPON_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20737090)
#define HFGLNNFOPON_CCTOR_OFFSET UNITYSDK_OFFSET(0x20737130)
#define HFGLNNFOPON_CLONE_OFFSET UNITYSDK_OFFSET(0x20736D80)
#define HFGLNNFOPON_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20736D50)
#define HFGLNNFOPON_CTOR_OFFSET UNITYSDK_OFFSET(0x20736D40)
#define HFGLNNFOPON_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20736E90)
#define HFGLNNFOPON_EQUALS_OFFSET UNITYSDK_OFFSET(0x20736DC0)
#define HFGLNNFOPON_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20736FF0)
#define HFGLNNFOPON_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20736D00)
#define HFGLNNFOPON_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x207370E0)
#define HFGLNNFOPON_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207370B0)
#define HFGLNNFOPON_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20736D30)
#define HFGLNNFOPON_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20737020)
#define HFGLNNFOPON_WRITETO_OFFSET UNITYSDK_OFFSET(0x20737080)

inline static constexpr unsigned int HFGLNNFOPON_TypeDefinitionIndex = 33645;

	class HFGLNNFOPON : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::HFGLNNFOPON*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::HFGLNNFOPON*>**)UnitySDK::FromName("", "HFGLNNFOPON")->GetStaticField(0x13EA0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGLNNFOPON_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HFGLNNFOPON* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HFGLNNFOPON*))((::PBYTE)hIl2Cpp + HFGLNNFOPON_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFGLNNFOPON_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::HFGLNNFOPON*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::HFGLNNFOPON*>*(*)())((::PBYTE)hIl2Cpp + HFGLNNFOPON_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGLNNFOPON_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HFGLNNFOPON* Clone()
		{
			return ((::HFGLNNFOPON*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGLNNFOPON_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HFGLNNFOPON_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::HFGLNNFOPON* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HFGLNNFOPON*))((::PBYTE)hIl2Cpp + HFGLNNFOPON_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGLNNFOPON_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGLNNFOPON_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HFGLNNFOPON_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGLNNFOPON_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HFGLNNFOPON* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HFGLNNFOPON*))((::PBYTE)hIl2Cpp + HFGLNNFOPON_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HFGLNNFOPON_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
