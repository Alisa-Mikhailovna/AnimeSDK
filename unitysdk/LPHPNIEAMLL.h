#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LPHPNIEAMLL;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define LPHPNIEAMLL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20BD36C0)
#define LPHPNIEAMLL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BD3760)
#define LPHPNIEAMLL_CLONE_OFFSET UNITYSDK_OFFSET(0x20BD3360)
#define LPHPNIEAMLL_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20BD3330)
#define LPHPNIEAMLL_CTOR_OFFSET UNITYSDK_OFFSET(0x20BD3320)
#define LPHPNIEAMLL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20BD34C0)
#define LPHPNIEAMLL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20BD33D0)
#define LPHPNIEAMLL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20BD3620)
#define LPHPNIEAMLL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20BD32B0)
#define LPHPNIEAMLL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20BD3710)
#define LPHPNIEAMLL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20BD36E0)
#define LPHPNIEAMLL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20BD3310)
#define LPHPNIEAMLL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20BD3650)
#define LPHPNIEAMLL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20BD36B0)

inline static constexpr unsigned int LPHPNIEAMLL_TypeDefinitionIndex = 31356;

	class LPHPNIEAMLL : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::LPHPNIEAMLL*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::LPHPNIEAMLL*>**)UnitySDK::FromName("", "LPHPNIEAMLL")->GetStaticField(0x292B0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHPNIEAMLL_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LPHPNIEAMLL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LPHPNIEAMLL*))((::PBYTE)hIl2Cpp + LPHPNIEAMLL_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPHPNIEAMLL_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::LPHPNIEAMLL*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::LPHPNIEAMLL*>*(*)())((::PBYTE)hIl2Cpp + LPHPNIEAMLL_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHPNIEAMLL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::LPHPNIEAMLL* Clone()
		{
			return ((::LPHPNIEAMLL*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHPNIEAMLL_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LPHPNIEAMLL_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::LPHPNIEAMLL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LPHPNIEAMLL*))((::PBYTE)hIl2Cpp + LPHPNIEAMLL_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHPNIEAMLL_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHPNIEAMLL_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LPHPNIEAMLL_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHPNIEAMLL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::LPHPNIEAMLL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LPHPNIEAMLL*))((::PBYTE)hIl2Cpp + LPHPNIEAMLL_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LPHPNIEAMLL_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
