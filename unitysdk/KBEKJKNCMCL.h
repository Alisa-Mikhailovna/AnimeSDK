#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KBEKJKNCMCL;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define KBEKJKNCMCL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209DD2F0)
#define KBEKJKNCMCL_CCTOR_OFFSET UNITYSDK_OFFSET(0x209DD5B0)
#define KBEKJKNCMCL_CLONE_OFFSET UNITYSDK_OFFSET(0x209DCE70)
#define KBEKJKNCMCL_CTOR_1_OFFSET UNITYSDK_OFFSET(0x209DCDE0)
#define KBEKJKNCMCL_CTOR_OFFSET UNITYSDK_OFFSET(0x209DCD90)
#define KBEKJKNCMCL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x209DCFF0)
#define KBEKJKNCMCL_EQUALS_OFFSET UNITYSDK_OFFSET(0x209DCED0)
#define KBEKJKNCMCL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209DD0E0)
#define KBEKJKNCMCL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209DCD20)
#define KBEKJKNCMCL_KEIPJGHDDAE_OFFSET UNITYSDK_OFFSET(0x209DCEC0)
#define KBEKJKNCMCL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x209DD3E0)
#define KBEKJKNCMCL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209DD390)
#define KBEKJKNCMCL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209DCD80)
#define KBEKJKNCMCL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209DD1E0)
#define KBEKJKNCMCL_WRITETO_OFFSET UNITYSDK_OFFSET(0x209DD240)

inline static constexpr unsigned int KBEKJKNCMCL_TypeDefinitionIndex = 30763;

	class KBEKJKNCMCL : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* OLFDCOCLDLD; // 0x18
		static ::Google::Protobuf::MessageParser_1<::KBEKJKNCMCL*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::KBEKJKNCMCL*>**)UnitySDK::FromName("", "KBEKJKNCMCL")->GetStaticField(0x5B750);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_OJPJOANJCEE()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "KBEKJKNCMCL")->GetStaticField(0x5B758);
		}

		// static const ::System::Object NPNHHIOOGOD; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEKJKNCMCL_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::KBEKJKNCMCL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KBEKJKNCMCL*))((::PBYTE)hIl2Cpp + KBEKJKNCMCL_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBEKJKNCMCL_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::KBEKJKNCMCL*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::KBEKJKNCMCL*>*(*)())((::PBYTE)hIl2Cpp + KBEKJKNCMCL_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEKJKNCMCL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::KBEKJKNCMCL* Clone()
		{
			return ((::KBEKJKNCMCL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEKJKNCMCL_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* KEIPJGHDDAE()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEKJKNCMCL_KEIPJGHDDAE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KBEKJKNCMCL_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::KBEKJKNCMCL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::KBEKJKNCMCL*))((::PBYTE)hIl2Cpp + KBEKJKNCMCL_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEKJKNCMCL_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEKJKNCMCL_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + KBEKJKNCMCL_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEKJKNCMCL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::KBEKJKNCMCL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KBEKJKNCMCL*))((::PBYTE)hIl2Cpp + KBEKJKNCMCL_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + KBEKJKNCMCL_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
