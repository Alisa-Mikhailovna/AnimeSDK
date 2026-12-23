#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DFMGEJCCBPD;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define DFMGEJCCBPD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20350140)
#define DFMGEJCCBPD_CCTOR_OFFSET UNITYSDK_OFFSET(0x203501E0)
#define DFMGEJCCBPD_CLONE_OFFSET UNITYSDK_OFFSET(0x2034FDE0)
#define DFMGEJCCBPD_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2034FDB0)
#define DFMGEJCCBPD_CTOR_OFFSET UNITYSDK_OFFSET(0x2034FDA0)
#define DFMGEJCCBPD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2034FF40)
#define DFMGEJCCBPD_EQUALS_OFFSET UNITYSDK_OFFSET(0x2034FE50)
#define DFMGEJCCBPD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203500A0)
#define DFMGEJCCBPD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2034FD30)
#define DFMGEJCCBPD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20350190)
#define DFMGEJCCBPD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20350160)
#define DFMGEJCCBPD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2034FD90)
#define DFMGEJCCBPD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203500D0)
#define DFMGEJCCBPD_WRITETO_OFFSET UNITYSDK_OFFSET(0x20350130)

inline static constexpr unsigned int DFMGEJCCBPD_TypeDefinitionIndex = 31049;

	class DFMGEJCCBPD : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::DFMGEJCCBPD*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::DFMGEJCCBPD*>**)UnitySDK::FromName("", "DFMGEJCCBPD")->GetStaticField(0x1A4F0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMGEJCCBPD_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::DFMGEJCCBPD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DFMGEJCCBPD*))((::PBYTE)hIl2Cpp + DFMGEJCCBPD_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFMGEJCCBPD_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::DFMGEJCCBPD*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::DFMGEJCCBPD*>*(*)())((::PBYTE)hIl2Cpp + DFMGEJCCBPD_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMGEJCCBPD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::DFMGEJCCBPD* Clone()
		{
			return ((::DFMGEJCCBPD*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMGEJCCBPD_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DFMGEJCCBPD_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::DFMGEJCCBPD* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DFMGEJCCBPD*))((::PBYTE)hIl2Cpp + DFMGEJCCBPD_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMGEJCCBPD_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMGEJCCBPD_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + DFMGEJCCBPD_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMGEJCCBPD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::DFMGEJCCBPD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DFMGEJCCBPD*))((::PBYTE)hIl2Cpp + DFMGEJCCBPD_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + DFMGEJCCBPD_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
