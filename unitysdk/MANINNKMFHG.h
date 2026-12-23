#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KHNBFDNKLHE;
class MANINNKMFHG;
class PKPICFPDHEO;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define MANINNKMFHG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C06420)
#define MANINNKMFHG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C06740)
#define MANINNKMFHG_CLONE_OFFSET UNITYSDK_OFFSET(0x20C05CE0)
#define MANINNKMFHG_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20C05C40)
#define MANINNKMFHG_CTOR_OFFSET UNITYSDK_OFFSET(0x20C05C30)
#define MANINNKMFHG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20C06050)
#define MANINNKMFHG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C05E00)
#define MANINNKMFHG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C06280)
#define MANINNKMFHG_IPFDMFDOKHJ_OFFSET UNITYSDK_OFFSET(0x20C05DF0)
#define MANINNKMFHG_JIFPIGBJFEH_OFFSET UNITYSDK_OFFSET(0x20C05DC0)
#define MANINNKMFHG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C05BC0)
#define MANINNKMFHG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20C06570)
#define MANINNKMFHG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C064B0)
#define MANINNKMFHG_MIILIPJBOKO_OFFSET UNITYSDK_OFFSET(0x20C05DD0)
#define MANINNKMFHG_NDGJGMEFMLH_OFFSET UNITYSDK_OFFSET(0x20C05DE0)
#define MANINNKMFHG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C05C20)
#define MANINNKMFHG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C062E0)
#define MANINNKMFHG_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C06340)

inline static constexpr unsigned int MANINNKMFHG_TypeDefinitionIndex = 28523;

	class MANINNKMFHG : public ::System::Object
	{
	public:
		::KHNBFDNKLHE* CHFNJJAMCCO; // 0x10
		::PKPICFPDHEO* MNJNMPKLFAI; // 0x18
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
		static ::Google::Protobuf::MessageParser_1<::MANINNKMFHG*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::MANINNKMFHG*>**)UnitySDK::FromName("", "MANINNKMFHG")->GetStaticField(0x2AC60);
		}

		// static const ::System::Object KBMGGGHELJP; // 0x0
		// static const ::System::Object CJDOLCNNPKL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANINNKMFHG_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MANINNKMFHG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MANINNKMFHG*))((::PBYTE)hIl2Cpp + MANINNKMFHG_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MANINNKMFHG_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::MANINNKMFHG*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::MANINNKMFHG*>*(*)())((::PBYTE)hIl2Cpp + MANINNKMFHG_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MANINNKMFHG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::MANINNKMFHG* Clone()
		{
			return ((::MANINNKMFHG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MANINNKMFHG_CLONE_OFFSET))(this);
		}

		::PKPICFPDHEO* JIFPIGBJFEH()
		{
			return ((::PKPICFPDHEO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MANINNKMFHG_JIFPIGBJFEH_OFFSET))(this);
		}

		::System::Void MIILIPJBOKO(::PKPICFPDHEO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PKPICFPDHEO*))((::PBYTE)hIl2Cpp + MANINNKMFHG_MIILIPJBOKO_OFFSET))(this, a1);
		}

		::KHNBFDNKLHE* NDGJGMEFMLH()
		{
			return ((::KHNBFDNKLHE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MANINNKMFHG_NDGJGMEFMLH_OFFSET))(this);
		}

		::System::Void IPFDMFDOKHJ(::KHNBFDNKLHE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KHNBFDNKLHE*))((::PBYTE)hIl2Cpp + MANINNKMFHG_IPFDMFDOKHJ_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MANINNKMFHG_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::MANINNKMFHG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MANINNKMFHG*))((::PBYTE)hIl2Cpp + MANINNKMFHG_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MANINNKMFHG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MANINNKMFHG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + MANINNKMFHG_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MANINNKMFHG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::MANINNKMFHG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MANINNKMFHG*))((::PBYTE)hIl2Cpp + MANINNKMFHG_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + MANINNKMFHG_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
