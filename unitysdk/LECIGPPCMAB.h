#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LECIGPPCMAB;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define LECIGPPCMAB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B21FF0)
#define LECIGPPCMAB_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B222D0)
#define LECIGPPCMAB_CLONE_OFFSET UNITYSDK_OFFSET(0x20B21B60)
#define LECIGPPCMAB_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20B21AD0)
#define LECIGPPCMAB_CTOR_OFFSET UNITYSDK_OFFSET(0x20B21A80)
#define LECIGPPCMAB_EILPOOIECLM_OFFSET UNITYSDK_OFFSET(0x20B21B90)
#define LECIGPPCMAB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20B21CC0)
#define LECIGPPCMAB_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B21BC0)
#define LECIGPPCMAB_FCCBPNELKAN_OFFSET UNITYSDK_OFFSET(0x20B21BA0)
#define LECIGPPCMAB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B21DB0)
#define LECIGPPCMAB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B21A40)
#define LECIGPPCMAB_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20B22120)
#define LECIGPPCMAB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B220D0)
#define LECIGPPCMAB_MKPCJENPBJN_OFFSET UNITYSDK_OFFSET(0x20B21BB0)
#define LECIGPPCMAB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B21A70)
#define LECIGPPCMAB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B21EB0)
#define LECIGPPCMAB_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B21F10)

inline static constexpr unsigned int LECIGPPCMAB_TypeDefinitionIndex = 34659;

	class LECIGPPCMAB : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* PLLAEOCEDML; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::UInt32 NIAOPCJHKCG; // 0x20
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_EHFDAHIEHIN()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "LECIGPPCMAB")->GetStaticField(0x133E0);
		}

		static ::Google::Protobuf::MessageParser_1<::LECIGPPCMAB*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::LECIGPPCMAB*>**)UnitySDK::FromName("", "LECIGPPCMAB")->GetStaticField(0x133E8);
		}

		// static const ::System::Object FDDDLMBHDMC; // 0x0
		// static const ::System::Object AJEKOJPPGEK; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LECIGPPCMAB_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LECIGPPCMAB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LECIGPPCMAB*))((::PBYTE)hIl2Cpp + LECIGPPCMAB_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LECIGPPCMAB_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::LECIGPPCMAB*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::LECIGPPCMAB*>*(*)())((::PBYTE)hIl2Cpp + LECIGPPCMAB_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LECIGPPCMAB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::LECIGPPCMAB* Clone()
		{
			return ((::LECIGPPCMAB*(*)(::PVOID))((::PBYTE)hIl2Cpp + LECIGPPCMAB_CLONE_OFFSET))(this);
		}

		::System::UInt32 EILPOOIECLM()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LECIGPPCMAB_EILPOOIECLM_OFFSET))(this);
		}

		::System::Void FCCBPNELKAN(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LECIGPPCMAB_FCCBPNELKAN_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* MKPCJENPBJN()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LECIGPPCMAB_MKPCJENPBJN_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LECIGPPCMAB_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::LECIGPPCMAB* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LECIGPPCMAB*))((::PBYTE)hIl2Cpp + LECIGPPCMAB_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LECIGPPCMAB_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LECIGPPCMAB_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LECIGPPCMAB_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LECIGPPCMAB_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::LECIGPPCMAB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LECIGPPCMAB*))((::PBYTE)hIl2Cpp + LECIGPPCMAB_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LECIGPPCMAB_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
