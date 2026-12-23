#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FDFNDGOOCGJ;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define FDFNDGOOCGJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2050E2E0)
#define FDFNDGOOCGJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x2050E380)
#define FDFNDGOOCGJ_CLONE_OFFSET UNITYSDK_OFFSET(0x2050DFD0)
#define FDFNDGOOCGJ_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2050DFA0)
#define FDFNDGOOCGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x2050DF90)
#define FDFNDGOOCGJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2050E0E0)
#define FDFNDGOOCGJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x2050E010)
#define FDFNDGOOCGJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2050E240)
#define FDFNDGOOCGJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2050DF50)
#define FDFNDGOOCGJ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2050E330)
#define FDFNDGOOCGJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2050E300)
#define FDFNDGOOCGJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2050DF80)
#define FDFNDGOOCGJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2050E270)
#define FDFNDGOOCGJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x2050E2D0)

inline static constexpr unsigned int FDFNDGOOCGJ_TypeDefinitionIndex = 27718;

	class FDFNDGOOCGJ : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::FDFNDGOOCGJ*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::FDFNDGOOCGJ*>**)UnitySDK::FromName("", "FDFNDGOOCGJ")->GetStaticField(0x49B70);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFNDGOOCGJ_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::FDFNDGOOCGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FDFNDGOOCGJ*))((::PBYTE)hIl2Cpp + FDFNDGOOCGJ_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDFNDGOOCGJ_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::FDFNDGOOCGJ*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::FDFNDGOOCGJ*>*(*)())((::PBYTE)hIl2Cpp + FDFNDGOOCGJ_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFNDGOOCGJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::FDFNDGOOCGJ* Clone()
		{
			return ((::FDFNDGOOCGJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFNDGOOCGJ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FDFNDGOOCGJ_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::FDFNDGOOCGJ* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FDFNDGOOCGJ*))((::PBYTE)hIl2Cpp + FDFNDGOOCGJ_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFNDGOOCGJ_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFNDGOOCGJ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + FDFNDGOOCGJ_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFNDGOOCGJ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::FDFNDGOOCGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FDFNDGOOCGJ*))((::PBYTE)hIl2Cpp + FDFNDGOOCGJ_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + FDFNDGOOCGJ_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
