#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MGJEKPCMNDD;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define MGJEKPCMNDD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C58B40)
#define MGJEKPCMNDD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C58D60)
#define MGJEKPCMNDD_CLONE_OFFSET UNITYSDK_OFFSET(0x20C58790)
#define MGJEKPCMNDD_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20C58760)
#define MGJEKPCMNDD_CTOR_OFFSET UNITYSDK_OFFSET(0x20C58750)
#define MGJEKPCMNDD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20C588C0)
#define MGJEKPCMNDD_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C587F0)
#define MGJEKPCMNDD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C58A30)
#define MGJEKPCMNDD_HPGLDOOFONJ_OFFSET UNITYSDK_OFFSET(0x20C587D0)
#define MGJEKPCMNDD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C58710)
#define MGJEKPCMNDD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20C58C00)
#define MGJEKPCMNDD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C58BD0)
#define MGJEKPCMNDD_PAJHAHFHLEI_OFFSET UNITYSDK_OFFSET(0x20C587E0)
#define MGJEKPCMNDD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C58740)
#define MGJEKPCMNDD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C58A60)
#define MGJEKPCMNDD_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C58AC0)

inline static constexpr unsigned int MGJEKPCMNDD_TypeDefinitionIndex = 27734;

	class MGJEKPCMNDD : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 IOJPFPKAAOP; // 0x18
		static ::Google::Protobuf::MessageParser_1<::MGJEKPCMNDD*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::MGJEKPCMNDD*>**)UnitySDK::FromName("", "MGJEKPCMNDD")->GetStaticField(0x33E30);
		}

		// static const ::System::Object EBNBMOHHABN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJEKPCMNDD_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MGJEKPCMNDD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MGJEKPCMNDD*))((::PBYTE)hIl2Cpp + MGJEKPCMNDD_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGJEKPCMNDD_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::MGJEKPCMNDD*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::MGJEKPCMNDD*>*(*)())((::PBYTE)hIl2Cpp + MGJEKPCMNDD_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJEKPCMNDD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::MGJEKPCMNDD* Clone()
		{
			return ((::MGJEKPCMNDD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJEKPCMNDD_CLONE_OFFSET))(this);
		}

		::System::UInt32 HPGLDOOFONJ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJEKPCMNDD_HPGLDOOFONJ_OFFSET))(this);
		}

		::System::Void PAJHAHFHLEI(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MGJEKPCMNDD_PAJHAHFHLEI_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MGJEKPCMNDD_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::MGJEKPCMNDD* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MGJEKPCMNDD*))((::PBYTE)hIl2Cpp + MGJEKPCMNDD_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJEKPCMNDD_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJEKPCMNDD_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + MGJEKPCMNDD_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJEKPCMNDD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::MGJEKPCMNDD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MGJEKPCMNDD*))((::PBYTE)hIl2Cpp + MGJEKPCMNDD_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + MGJEKPCMNDD_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
