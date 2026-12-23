#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DLDOBEMCFFA;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define DLDOBEMCFFA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2038C1B0)
#define DLDOBEMCFFA_CCTOR_OFFSET UNITYSDK_OFFSET(0x2038C3D0)
#define DLDOBEMCFFA_CLONE_OFFSET UNITYSDK_OFFSET(0x2038BE00)
#define DLDOBEMCFFA_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2038BDD0)
#define DLDOBEMCFFA_CTOR_OFFSET UNITYSDK_OFFSET(0x2038BDC0)
#define DLDOBEMCFFA_EIOMMLPIAKP_OFFSET UNITYSDK_OFFSET(0x2038BE40)
#define DLDOBEMCFFA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2038BF30)
#define DLDOBEMCFFA_EQUALS_OFFSET UNITYSDK_OFFSET(0x2038BE60)
#define DLDOBEMCFFA_GEMDLCGEPMD_OFFSET UNITYSDK_OFFSET(0x2038BE50)
#define DLDOBEMCFFA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2038C0A0)
#define DLDOBEMCFFA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2038BD80)
#define DLDOBEMCFFA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2038C270)
#define DLDOBEMCFFA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2038C240)
#define DLDOBEMCFFA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2038BDB0)
#define DLDOBEMCFFA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2038C0D0)
#define DLDOBEMCFFA_WRITETO_OFFSET UNITYSDK_OFFSET(0x2038C130)

inline static constexpr unsigned int DLDOBEMCFFA_TypeDefinitionIndex = 34294;

	class DLDOBEMCFFA : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 GEMFJILOPLL; // 0x18
		static ::Google::Protobuf::MessageParser_1<::DLDOBEMCFFA*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::DLDOBEMCFFA*>**)UnitySDK::FromName("", "DLDOBEMCFFA")->GetStaticField(0x20A10);
		}

		// static const ::System::Object AKFFJEHMCCB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLDOBEMCFFA_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::DLDOBEMCFFA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DLDOBEMCFFA*))((::PBYTE)hIl2Cpp + DLDOBEMCFFA_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLDOBEMCFFA_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::DLDOBEMCFFA*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::DLDOBEMCFFA*>*(*)())((::PBYTE)hIl2Cpp + DLDOBEMCFFA_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLDOBEMCFFA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::DLDOBEMCFFA* Clone()
		{
			return ((::DLDOBEMCFFA*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLDOBEMCFFA_CLONE_OFFSET))(this);
		}

		::System::UInt32 EIOMMLPIAKP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLDOBEMCFFA_EIOMMLPIAKP_OFFSET))(this);
		}

		::System::Void GEMDLCGEPMD(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DLDOBEMCFFA_GEMDLCGEPMD_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DLDOBEMCFFA_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::DLDOBEMCFFA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DLDOBEMCFFA*))((::PBYTE)hIl2Cpp + DLDOBEMCFFA_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLDOBEMCFFA_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLDOBEMCFFA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + DLDOBEMCFFA_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLDOBEMCFFA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::DLDOBEMCFFA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DLDOBEMCFFA*))((::PBYTE)hIl2Cpp + DLDOBEMCFFA_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + DLDOBEMCFFA_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
