#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PLHPJCKDEDI;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PLHPJCKDEDI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2011B2F0)
#define PLHPJCKDEDI_CCTOR_OFFSET UNITYSDK_OFFSET(0x2011B390)
#define PLHPJCKDEDI_CLONE_OFFSET UNITYSDK_OFFSET(0x2011AFE0)
#define PLHPJCKDEDI_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2011AFB0)
#define PLHPJCKDEDI_CTOR_OFFSET UNITYSDK_OFFSET(0x2011AFA0)
#define PLHPJCKDEDI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2011B0F0)
#define PLHPJCKDEDI_EQUALS_OFFSET UNITYSDK_OFFSET(0x2011B020)
#define PLHPJCKDEDI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2011B250)
#define PLHPJCKDEDI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2011AF60)
#define PLHPJCKDEDI_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2011B340)
#define PLHPJCKDEDI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2011B310)
#define PLHPJCKDEDI_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2011AF90)
#define PLHPJCKDEDI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2011B280)
#define PLHPJCKDEDI_WRITETO_OFFSET UNITYSDK_OFFSET(0x2011B2E0)

inline static constexpr unsigned int PLHPJCKDEDI_TypeDefinitionIndex = 30094;

	class PLHPJCKDEDI : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::PLHPJCKDEDI*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::PLHPJCKDEDI*>**)UnitySDK::FromName("", "PLHPJCKDEDI")->GetStaticField(0x24490);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHPJCKDEDI_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::PLHPJCKDEDI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PLHPJCKDEDI*))((::PBYTE)hIl2Cpp + PLHPJCKDEDI_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLHPJCKDEDI_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::PLHPJCKDEDI*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::PLHPJCKDEDI*>*(*)())((::PBYTE)hIl2Cpp + PLHPJCKDEDI_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHPJCKDEDI_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::PLHPJCKDEDI* Clone()
		{
			return ((::PLHPJCKDEDI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHPJCKDEDI_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PLHPJCKDEDI_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::PLHPJCKDEDI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::PLHPJCKDEDI*))((::PBYTE)hIl2Cpp + PLHPJCKDEDI_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHPJCKDEDI_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHPJCKDEDI_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PLHPJCKDEDI_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHPJCKDEDI_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::PLHPJCKDEDI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PLHPJCKDEDI*))((::PBYTE)hIl2Cpp + PLHPJCKDEDI_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PLHPJCKDEDI_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
