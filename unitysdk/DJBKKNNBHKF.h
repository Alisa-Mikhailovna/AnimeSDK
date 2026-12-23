#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DJBKKNNBHKF;
class NGBNJKJIDLJ;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define DJBKKNNBHKF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20370290)
#define DJBKKNNBHKF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20370590)
#define DJBKKNNBHKF_CLONE_OFFSET UNITYSDK_OFFSET(0x2036FE10)
#define DJBKKNNBHKF_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2036FD60)
#define DJBKKNNBHKF_CTOR_OFFSET UNITYSDK_OFFSET(0x2036FD10)
#define DJBKKNNBHKF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2036FFF0)
#define DJBKKNNBHKF_EQUALS_OFFSET UNITYSDK_OFFSET(0x2036FE70)
#define DJBKKNNBHKF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20370110)
#define DJBKKNNBHKF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2036FCA0)
#define DJBKKNNBHKF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x203703D0)
#define DJBKKNNBHKF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20370330)
#define DJBKKNNBHKF_NJJPJAAPLNF_OFFSET UNITYSDK_OFFSET(0x2036FE60)
#define DJBKKNNBHKF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2036FD00)
#define DJBKKNNBHKF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20370180)
#define DJBKKNNBHKF_WRITETO_OFFSET UNITYSDK_OFFSET(0x203701E0)

inline static constexpr unsigned int DJBKKNNBHKF_TypeDefinitionIndex = 27704;

	class DJBKKNNBHKF : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::NGBNJKJIDLJ*>* OIBJCELPBML; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		static ::Google::Protobuf::FieldCodec_1<::NGBNJKJIDLJ*>** StaticGet_JLOMKHMIEGB()
		{
			return (::Google::Protobuf::FieldCodec_1<::NGBNJKJIDLJ*>**)UnitySDK::FromName("", "DJBKKNNBHKF")->GetStaticField(0x1D540);
		}

		static ::Google::Protobuf::MessageParser_1<::DJBKKNNBHKF*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::DJBKKNNBHKF*>**)UnitySDK::FromName("", "DJBKKNNBHKF")->GetStaticField(0x1D548);
		}

		// static const ::System::Object JPENJEPFBNO; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKKNNBHKF_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::DJBKKNNBHKF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DJBKKNNBHKF*))((::PBYTE)hIl2Cpp + DJBKKNNBHKF_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DJBKKNNBHKF_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::DJBKKNNBHKF*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::DJBKKNNBHKF*>*(*)())((::PBYTE)hIl2Cpp + DJBKKNNBHKF_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKKNNBHKF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::DJBKKNNBHKF* Clone()
		{
			return ((::DJBKKNNBHKF*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKKNNBHKF_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::NGBNJKJIDLJ*>* NJJPJAAPLNF()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::NGBNJKJIDLJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKKNNBHKF_NJJPJAAPLNF_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DJBKKNNBHKF_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::DJBKKNNBHKF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DJBKKNNBHKF*))((::PBYTE)hIl2Cpp + DJBKKNNBHKF_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKKNNBHKF_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKKNNBHKF_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + DJBKKNNBHKF_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJBKKNNBHKF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::DJBKKNNBHKF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DJBKKNNBHKF*))((::PBYTE)hIl2Cpp + DJBKKNNBHKF_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + DJBKKNNBHKF_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
