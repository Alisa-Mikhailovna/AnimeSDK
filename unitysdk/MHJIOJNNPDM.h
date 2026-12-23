#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MHJIOJNNPDM;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define MHJIOJNNPDM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C66640)
#define MHJIOJNNPDM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C66900)
#define MHJIOJNNPDM_CKCIFOBGMKD_OFFSET UNITYSDK_OFFSET(0x20C66210)
#define MHJIOJNNPDM_CLONE_OFFSET UNITYSDK_OFFSET(0x20C661C0)
#define MHJIOJNNPDM_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20C66130)
#define MHJIOJNNPDM_CTOR_OFFSET UNITYSDK_OFFSET(0x20C660E0)
#define MHJIOJNNPDM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20C66340)
#define MHJIOJNNPDM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C66220)
#define MHJIOJNNPDM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C66430)
#define MHJIOJNNPDM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C66070)
#define MHJIOJNNPDM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20C66730)
#define MHJIOJNNPDM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C666E0)
#define MHJIOJNNPDM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C660D0)
#define MHJIOJNNPDM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C66530)
#define MHJIOJNNPDM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C66590)

inline static constexpr unsigned int MHJIOJNNPDM_TypeDefinitionIndex = 30972;

	class MHJIOJNNPDM : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* BJIOBHPOEIC; // 0x18
		static ::Google::Protobuf::MessageParser_1<::MHJIOJNNPDM*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::MHJIOJNNPDM*>**)UnitySDK::FromName("", "MHJIOJNNPDM")->GetStaticField(0x367B0);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_GOKCHGKCBMD()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "MHJIOJNNPDM")->GetStaticField(0x367B8);
		}

		// static const ::System::Object CFNLKMMLIIO; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJIOJNNPDM_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MHJIOJNNPDM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MHJIOJNNPDM*))((::PBYTE)hIl2Cpp + MHJIOJNNPDM_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHJIOJNNPDM_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::MHJIOJNNPDM*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::MHJIOJNNPDM*>*(*)())((::PBYTE)hIl2Cpp + MHJIOJNNPDM_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJIOJNNPDM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::MHJIOJNNPDM* Clone()
		{
			return ((::MHJIOJNNPDM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJIOJNNPDM_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* CKCIFOBGMKD()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJIOJNNPDM_CKCIFOBGMKD_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MHJIOJNNPDM_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::MHJIOJNNPDM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MHJIOJNNPDM*))((::PBYTE)hIl2Cpp + MHJIOJNNPDM_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJIOJNNPDM_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJIOJNNPDM_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + MHJIOJNNPDM_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJIOJNNPDM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::MHJIOJNNPDM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MHJIOJNNPDM*))((::PBYTE)hIl2Cpp + MHJIOJNNPDM_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + MHJIOJNNPDM_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
