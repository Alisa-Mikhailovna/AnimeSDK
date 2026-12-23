#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ALJJNBKGEOC;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define ALJJNBKGEOC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20691C50)
#define ALJJNBKGEOC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20691F10)
#define ALJJNBKGEOC_CLONE_OFFSET UNITYSDK_OFFSET(0x206917D0)
#define ALJJNBKGEOC_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20691740)
#define ALJJNBKGEOC_CTOR_OFFSET UNITYSDK_OFFSET(0x206916F0)
#define ALJJNBKGEOC_DONOBENAFBK_OFFSET UNITYSDK_OFFSET(0x20691820)
#define ALJJNBKGEOC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20691950)
#define ALJJNBKGEOC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20691830)
#define ALJJNBKGEOC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20691A40)
#define ALJJNBKGEOC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20691680)
#define ALJJNBKGEOC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20691D40)
#define ALJJNBKGEOC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20691CF0)
#define ALJJNBKGEOC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206916E0)
#define ALJJNBKGEOC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20691B40)
#define ALJJNBKGEOC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20691BA0)

inline static constexpr unsigned int ALJJNBKGEOC_TypeDefinitionIndex = 35027;

	class ALJJNBKGEOC : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* JPAMMGJBKAB; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		static ::Google::Protobuf::MessageParser_1<::ALJJNBKGEOC*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::ALJJNBKGEOC*>**)UnitySDK::FromName("", "ALJJNBKGEOC")->GetStaticField(0x2ECB0);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_MFBMEDPFOJN()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "ALJJNBKGEOC")->GetStaticField(0x2ECB8);
		}

		// static const ::System::Object OAALDGPDDPP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJJNBKGEOC_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::ALJJNBKGEOC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ALJJNBKGEOC*))((::PBYTE)hIl2Cpp + ALJJNBKGEOC_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALJJNBKGEOC_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::ALJJNBKGEOC*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::ALJJNBKGEOC*>*(*)())((::PBYTE)hIl2Cpp + ALJJNBKGEOC_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJJNBKGEOC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::ALJJNBKGEOC* Clone()
		{
			return ((::ALJJNBKGEOC*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJJNBKGEOC_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* DONOBENAFBK()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJJNBKGEOC_DONOBENAFBK_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ALJJNBKGEOC_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::ALJJNBKGEOC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::ALJJNBKGEOC*))((::PBYTE)hIl2Cpp + ALJJNBKGEOC_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJJNBKGEOC_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJJNBKGEOC_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + ALJJNBKGEOC_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJJNBKGEOC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::ALJJNBKGEOC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ALJJNBKGEOC*))((::PBYTE)hIl2Cpp + ALJJNBKGEOC_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + ALJJNBKGEOC_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
