#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BNAKMGMBLCJ;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define BNAKMGMBLCJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201BBF40)
#define BNAKMGMBLCJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x201BBFE0)
#define BNAKMGMBLCJ_CLONE_OFFSET UNITYSDK_OFFSET(0x201BBC30)
#define BNAKMGMBLCJ_CTOR_1_OFFSET UNITYSDK_OFFSET(0x201BBC00)
#define BNAKMGMBLCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x201BBBF0)
#define BNAKMGMBLCJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x201BBD40)
#define BNAKMGMBLCJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x201BBC70)
#define BNAKMGMBLCJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201BBEA0)
#define BNAKMGMBLCJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x201BBBB0)
#define BNAKMGMBLCJ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x201BBF90)
#define BNAKMGMBLCJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201BBF60)
#define BNAKMGMBLCJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201BBBE0)
#define BNAKMGMBLCJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201BBED0)
#define BNAKMGMBLCJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x201BBF30)

inline static constexpr unsigned int BNAKMGMBLCJ_TypeDefinitionIndex = 28110;

	class BNAKMGMBLCJ : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::BNAKMGMBLCJ*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::BNAKMGMBLCJ*>**)UnitySDK::FromName("", "BNAKMGMBLCJ")->GetStaticField(0x486D0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAKMGMBLCJ_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::BNAKMGMBLCJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BNAKMGMBLCJ*))((::PBYTE)hIl2Cpp + BNAKMGMBLCJ_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNAKMGMBLCJ_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::BNAKMGMBLCJ*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::BNAKMGMBLCJ*>*(*)())((::PBYTE)hIl2Cpp + BNAKMGMBLCJ_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAKMGMBLCJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::BNAKMGMBLCJ* Clone()
		{
			return ((::BNAKMGMBLCJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAKMGMBLCJ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BNAKMGMBLCJ_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::BNAKMGMBLCJ* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BNAKMGMBLCJ*))((::PBYTE)hIl2Cpp + BNAKMGMBLCJ_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAKMGMBLCJ_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAKMGMBLCJ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + BNAKMGMBLCJ_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNAKMGMBLCJ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::BNAKMGMBLCJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BNAKMGMBLCJ*))((::PBYTE)hIl2Cpp + BNAKMGMBLCJ_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + BNAKMGMBLCJ_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
