#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FPPAAKNAEKO;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define FPPAAKNAEKO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205CFE30)
#define FPPAAKNAEKO_CCTOR_OFFSET UNITYSDK_OFFSET(0x205CFED0)
#define FPPAAKNAEKO_CLONE_OFFSET UNITYSDK_OFFSET(0x205CFB20)
#define FPPAAKNAEKO_CTOR_1_OFFSET UNITYSDK_OFFSET(0x205CFAF0)
#define FPPAAKNAEKO_CTOR_OFFSET UNITYSDK_OFFSET(0x205CFAE0)
#define FPPAAKNAEKO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x205CFC30)
#define FPPAAKNAEKO_EQUALS_OFFSET UNITYSDK_OFFSET(0x205CFB60)
#define FPPAAKNAEKO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205CFD90)
#define FPPAAKNAEKO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205CFAA0)
#define FPPAAKNAEKO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x205CFE80)
#define FPPAAKNAEKO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205CFE50)
#define FPPAAKNAEKO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205CFAD0)
#define FPPAAKNAEKO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205CFDC0)
#define FPPAAKNAEKO_WRITETO_OFFSET UNITYSDK_OFFSET(0x205CFE20)

inline static constexpr unsigned int FPPAAKNAEKO_TypeDefinitionIndex = 32896;

	class FPPAAKNAEKO : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::FPPAAKNAEKO*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::FPPAAKNAEKO*>**)UnitySDK::FromName("", "FPPAAKNAEKO")->GetStaticField(0x5F340);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPAAKNAEKO_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::FPPAAKNAEKO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FPPAAKNAEKO*))((::PBYTE)hIl2Cpp + FPPAAKNAEKO_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPPAAKNAEKO_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::FPPAAKNAEKO*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::FPPAAKNAEKO*>*(*)())((::PBYTE)hIl2Cpp + FPPAAKNAEKO_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPAAKNAEKO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::FPPAAKNAEKO* Clone()
		{
			return ((::FPPAAKNAEKO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPAAKNAEKO_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FPPAAKNAEKO_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::FPPAAKNAEKO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FPPAAKNAEKO*))((::PBYTE)hIl2Cpp + FPPAAKNAEKO_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPAAKNAEKO_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPAAKNAEKO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + FPPAAKNAEKO_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPAAKNAEKO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::FPPAAKNAEKO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FPPAAKNAEKO*))((::PBYTE)hIl2Cpp + FPPAAKNAEKO_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + FPPAAKNAEKO_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
