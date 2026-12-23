#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BCCONKJHDJL;
class BDNAPDDNGFL;
class HNEBODEBELG;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define HNEBODEBELG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207ADAE0)
#define HNEBODEBELG_CCTOR_OFFSET UNITYSDK_OFFSET(0x207ADF00)
#define HNEBODEBELG_CLONE_OFFSET UNITYSDK_OFFSET(0x207AD5E0)
#define HNEBODEBELG_CTOR_1_OFFSET UNITYSDK_OFFSET(0x207AD4D0)
#define HNEBODEBELG_CTOR_OFFSET UNITYSDK_OFFSET(0x207AD460)
#define HNEBODEBELG_ECLJEIOLMND_OFFSET UNITYSDK_OFFSET(0x207AD630)
#define HNEBODEBELG_EGLHILJHOIK_OFFSET UNITYSDK_OFFSET(0x207AD650)
#define HNEBODEBELG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x207AD6F0)
#define HNEBODEBELG_EQUALS_OFFSET UNITYSDK_OFFSET(0x207AD690)
#define HNEBODEBELG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207AD850)
#define HNEBODEBELG_IJBGHKABIFJ_OFFSET UNITYSDK_OFFSET(0x207AD670)
#define HNEBODEBELG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207AD3F0)
#define HNEBODEBELG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x207ADDB0)
#define HNEBODEBELG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207ADCA0)
#define HNEBODEBELG_NCBHFPNDIAE_OFFSET UNITYSDK_OFFSET(0x207AD660)
#define HNEBODEBELG_NJDANNIEFBP_OFFSET UNITYSDK_OFFSET(0x207AD680)
#define HNEBODEBELG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207AD450)
#define HNEBODEBELG_PDJIOGFEPLI_OFFSET UNITYSDK_OFFSET(0x207AD640)
#define HNEBODEBELG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207AD8E0)
#define HNEBODEBELG_WRITETO_OFFSET UNITYSDK_OFFSET(0x207AD940)

inline static constexpr unsigned int HNEBODEBELG_TypeDefinitionIndex = 29105;

	class HNEBODEBELG : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::BCCONKJHDJL*>* ICDEKMHKOPI; // 0x18
		::Google::Protobuf::Collections::RepeatedField_1<::BDNAPDDNGFL*>* HGKBCIJHLGH; // 0x20
		::System::UInt32 LPPKENBDKMI; // 0x28
		::System::UInt32 NNLJKKAEICI; // 0x2C
		static ::Google::Protobuf::MessageParser_1<::HNEBODEBELG*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::HNEBODEBELG*>**)UnitySDK::FromName("", "HNEBODEBELG")->GetStaticField(0x25CF0);
		}

		static ::Google::Protobuf::FieldCodec_1<::BCCONKJHDJL*>** StaticGet_DADAKEPPNJP()
		{
			return (::Google::Protobuf::FieldCodec_1<::BCCONKJHDJL*>**)UnitySDK::FromName("", "HNEBODEBELG")->GetStaticField(0x25CF8);
		}

		static ::Google::Protobuf::FieldCodec_1<::BDNAPDDNGFL*>** StaticGet_NDOPJHIMJBA()
		{
			return (::Google::Protobuf::FieldCodec_1<::BDNAPDDNGFL*>**)UnitySDK::FromName("", "HNEBODEBELG")->GetStaticField(0x25D00);
		}

		// static const ::System::Object BFMLFALLFGN; // 0x0
		// static const ::System::Object ALMJNAAHNGD; // 0x0
		// static const ::System::Object NJONOJNLABP; // 0x0
		// static const ::System::Object JNJOCAPOIIE; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEBODEBELG_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HNEBODEBELG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HNEBODEBELG*))((::PBYTE)hIl2Cpp + HNEBODEBELG_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNEBODEBELG_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::HNEBODEBELG*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::HNEBODEBELG*>*(*)())((::PBYTE)hIl2Cpp + HNEBODEBELG_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEBODEBELG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HNEBODEBELG* Clone()
		{
			return ((::HNEBODEBELG*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEBODEBELG_CLONE_OFFSET))(this);
		}

		::System::UInt32 ECLJEIOLMND()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEBODEBELG_ECLJEIOLMND_OFFSET))(this);
		}

		::System::Void PDJIOGFEPLI(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HNEBODEBELG_PDJIOGFEPLI_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::BCCONKJHDJL*>* EGLHILJHOIK()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::BCCONKJHDJL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEBODEBELG_EGLHILJHOIK_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::BDNAPDDNGFL*>* NCBHFPNDIAE()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::BDNAPDDNGFL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEBODEBELG_NCBHFPNDIAE_OFFSET))(this);
		}

		::System::UInt32 IJBGHKABIFJ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEBODEBELG_IJBGHKABIFJ_OFFSET))(this);
		}

		::System::Void NJDANNIEFBP(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HNEBODEBELG_NJDANNIEFBP_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HNEBODEBELG_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::HNEBODEBELG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HNEBODEBELG*))((::PBYTE)hIl2Cpp + HNEBODEBELG_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEBODEBELG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEBODEBELG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HNEBODEBELG_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEBODEBELG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HNEBODEBELG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HNEBODEBELG*))((::PBYTE)hIl2Cpp + HNEBODEBELG_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HNEBODEBELG_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
