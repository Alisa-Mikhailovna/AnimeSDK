#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HKIFIOMLLCE;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define HKIFIOMLLCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20783940)
#define HKIFIOMLLCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20783C40)
#define HKIFIOMLLCE_CLONE_OFFSET UNITYSDK_OFFSET(0x207834B0)
#define HKIFIOMLLCE_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20783420)
#define HKIFIOMLLCE_CTOR_OFFSET UNITYSDK_OFFSET(0x207833D0)
#define HKIFIOMLLCE_EDLJILKICEI_OFFSET UNITYSDK_OFFSET(0x207834E0)
#define HKIFIOMLLCE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20783610)
#define HKIFIOMLLCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20783510)
#define HKIFIOMLLCE_FFPAHEBJIKK_OFFSET UNITYSDK_OFFSET(0x207834F0)
#define HKIFIOMLLCE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20783700)
#define HKIFIOMLLCE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20783390)
#define HKIFIOMLLCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20783A80)
#define HKIFIOMLLCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20783A30)
#define HKIFIOMLLCE_OHEBFCPLMGF_OFFSET UNITYSDK_OFFSET(0x20783500)
#define HKIFIOMLLCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207833C0)
#define HKIFIOMLLCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20783800)
#define HKIFIOMLLCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20783860)

inline static constexpr unsigned int HKIFIOMLLCE_TypeDefinitionIndex = 27722;

	class HKIFIOMLLCE : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* DECHKNOOEHP; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::UInt32 OPPNMFMNMGC; // 0x20
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_PEIGOGJNFCN()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "HKIFIOMLLCE")->GetStaticField(0x20930);
		}

		static ::Google::Protobuf::MessageParser_1<::HKIFIOMLLCE*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::HKIFIOMLLCE*>**)UnitySDK::FromName("", "HKIFIOMLLCE")->GetStaticField(0x20938);
		}

		// static const ::System::Object EKKLKDGPMNE; // 0x0
		// static const ::System::Object BOIGPPCIPFF; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HKIFIOMLLCE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HKIFIOMLLCE*))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKIFIOMLLCE_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::HKIFIOMLLCE*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::HKIFIOMLLCE*>*(*)())((::PBYTE)hIl2Cpp + HKIFIOMLLCE_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HKIFIOMLLCE* Clone()
		{
			return ((::HKIFIOMLLCE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* EDLJILKICEI()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_EDLJILKICEI_OFFSET))(this);
		}

		::System::UInt32 FFPAHEBJIKK()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_FFPAHEBJIKK_OFFSET))(this);
		}

		::System::Void OHEBFCPLMGF(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_OHEBFCPLMGF_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::HKIFIOMLLCE* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HKIFIOMLLCE*))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HKIFIOMLLCE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HKIFIOMLLCE*))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HKIFIOMLLCE_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
