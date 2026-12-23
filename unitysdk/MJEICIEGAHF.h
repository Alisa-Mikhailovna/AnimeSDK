#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDCAPBNPOOK.h"
#include "unitysdk/System/Object.h"
class MJEICIEGAHF;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define MJEICIEGAHF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C7AFF0)
#define MJEICIEGAHF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C7B400)
#define MJEICIEGAHF_CLONE_OFFSET UNITYSDK_OFFSET(0x20C7AAC0)
#define MJEICIEGAHF_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20C7AA30)
#define MJEICIEGAHF_CTOR_OFFSET UNITYSDK_OFFSET(0x20C7A9E0)
#define MJEICIEGAHF_EJMLNLJAPCK_OFFSET UNITYSDK_OFFSET(0x20C7AB10)
#define MJEICIEGAHF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20C7AC70)
#define MJEICIEGAHF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C7AB40)
#define MJEICIEGAHF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C7AD60)
#define MJEICIEGAHF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C7A970)
#define MJEICIEGAHF_KMNDKEPNHLC_OFFSET UNITYSDK_OFFSET(0x20C7AB20)
#define MJEICIEGAHF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20C7B1A0)
#define MJEICIEGAHF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C7B150)
#define MJEICIEGAHF_NBJENBHGDBC_OFFSET UNITYSDK_OFFSET(0x20C7AB30)
#define MJEICIEGAHF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C7A9D0)
#define MJEICIEGAHF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C7AE60)
#define MJEICIEGAHF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C7AEC0)

inline static constexpr unsigned int MJEICIEGAHF_TypeDefinitionIndex = 30668;

	class MJEICIEGAHF : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* MFKHLAPFKHB; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::JDCAPBNPOOK OLKEPHJAPFL; // 0x20
		static ::Google::Protobuf::MessageParser_1<::MJEICIEGAHF*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::MJEICIEGAHF*>**)UnitySDK::FromName("", "MJEICIEGAHF")->GetStaticField(0x38810);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_FOGGOPGEFHM()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "MJEICIEGAHF")->GetStaticField(0x38818);
		}

		// static const ::System::Object ALGFBEOFHBO; // 0x0
		// static const ::System::Object FIPIBHCBHJC; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEICIEGAHF_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MJEICIEGAHF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MJEICIEGAHF*))((::PBYTE)hIl2Cpp + MJEICIEGAHF_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MJEICIEGAHF_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::MJEICIEGAHF*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::MJEICIEGAHF*>*(*)())((::PBYTE)hIl2Cpp + MJEICIEGAHF_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEICIEGAHF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::MJEICIEGAHF* Clone()
		{
			return ((::MJEICIEGAHF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEICIEGAHF_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* EJMLNLJAPCK()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEICIEGAHF_EJMLNLJAPCK_OFFSET))(this);
		}

		::JDCAPBNPOOK KMNDKEPNHLC()
		{
			return ((::JDCAPBNPOOK(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEICIEGAHF_KMNDKEPNHLC_OFFSET))(this);
		}

		::System::Void NBJENBHGDBC(::JDCAPBNPOOK a1)
		{
			return ((::System::Void(*)(::PVOID, ::JDCAPBNPOOK))((::PBYTE)hIl2Cpp + MJEICIEGAHF_NBJENBHGDBC_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MJEICIEGAHF_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::MJEICIEGAHF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MJEICIEGAHF*))((::PBYTE)hIl2Cpp + MJEICIEGAHF_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEICIEGAHF_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEICIEGAHF_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + MJEICIEGAHF_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEICIEGAHF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::MJEICIEGAHF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MJEICIEGAHF*))((::PBYTE)hIl2Cpp + MJEICIEGAHF_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + MJEICIEGAHF_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
