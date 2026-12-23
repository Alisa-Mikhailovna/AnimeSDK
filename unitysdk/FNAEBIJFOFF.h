#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FNAEBIJFOFF;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define FNAEBIJFOFF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205A9B60)
#define FNAEBIJFOFF_CCTOR_OFFSET UNITYSDK_OFFSET(0x205A9D80)
#define FNAEBIJFOFF_CLONE_OFFSET UNITYSDK_OFFSET(0x205A97B0)
#define FNAEBIJFOFF_CTOR_1_OFFSET UNITYSDK_OFFSET(0x205A9780)
#define FNAEBIJFOFF_CTOR_OFFSET UNITYSDK_OFFSET(0x205A9770)
#define FNAEBIJFOFF_EBNIHELLMGJ_OFFSET UNITYSDK_OFFSET(0x205A9800)
#define FNAEBIJFOFF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x205A98E0)
#define FNAEBIJFOFF_EQUALS_OFFSET UNITYSDK_OFFSET(0x205A9810)
#define FNAEBIJFOFF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205A9A50)
#define FNAEBIJFOFF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205A9730)
#define FNAEBIJFOFF_LMDEHJOALHN_OFFSET UNITYSDK_OFFSET(0x205A97F0)
#define FNAEBIJFOFF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x205A9C20)
#define FNAEBIJFOFF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205A9BF0)
#define FNAEBIJFOFF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205A9760)
#define FNAEBIJFOFF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205A9A80)
#define FNAEBIJFOFF_WRITETO_OFFSET UNITYSDK_OFFSET(0x205A9AE0)

inline static constexpr unsigned int FNAEBIJFOFF_TypeDefinitionIndex = 33603;

	class FNAEBIJFOFF : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 KGHDHDBLGAO; // 0x18
		static ::Google::Protobuf::MessageParser_1<::FNAEBIJFOFF*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::FNAEBIJFOFF*>**)UnitySDK::FromName("", "FNAEBIJFOFF")->GetStaticField(0x596F0);
		}

		// static const ::System::Object JLOGLBHDPMH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAEBIJFOFF_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::FNAEBIJFOFF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FNAEBIJFOFF*))((::PBYTE)hIl2Cpp + FNAEBIJFOFF_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNAEBIJFOFF_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::FNAEBIJFOFF*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::FNAEBIJFOFF*>*(*)())((::PBYTE)hIl2Cpp + FNAEBIJFOFF_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAEBIJFOFF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::FNAEBIJFOFF* Clone()
		{
			return ((::FNAEBIJFOFF*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAEBIJFOFF_CLONE_OFFSET))(this);
		}

		::System::UInt32 LMDEHJOALHN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAEBIJFOFF_LMDEHJOALHN_OFFSET))(this);
		}

		::System::Void EBNIHELLMGJ(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FNAEBIJFOFF_EBNIHELLMGJ_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FNAEBIJFOFF_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::FNAEBIJFOFF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FNAEBIJFOFF*))((::PBYTE)hIl2Cpp + FNAEBIJFOFF_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAEBIJFOFF_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAEBIJFOFF_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + FNAEBIJFOFF_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAEBIJFOFF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::FNAEBIJFOFF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FNAEBIJFOFF*))((::PBYTE)hIl2Cpp + FNAEBIJFOFF_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + FNAEBIJFOFF_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
