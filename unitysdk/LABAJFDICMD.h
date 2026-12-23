#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EPADPABCFGH;
class LABAJFDICMD;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define LABAJFDICMD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20AE0620)
#define LABAJFDICMD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AE09A0)
#define LABAJFDICMD_CLONE_OFFSET UNITYSDK_OFFSET(0x20AE0170)
#define LABAJFDICMD_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20AE00B0)
#define LABAJFDICMD_CTOR_OFFSET UNITYSDK_OFFSET(0x20AE0060)
#define LABAJFDICMD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20AE0320)
#define LABAJFDICMD_EQUALS_OFFSET UNITYSDK_OFFSET(0x20AE01D0)
#define LABAJFDICMD_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20AE01B0)
#define LABAJFDICMD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20AE0450)
#define LABAJFDICMD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20AE0020)
#define LABAJFDICMD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20AE07D0)
#define LABAJFDICMD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20AE0730)
#define LABAJFDICMD_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20AE01A0)
#define LABAJFDICMD_OKJCINLOKCP_OFFSET UNITYSDK_OFFSET(0x20AE01C0)
#define LABAJFDICMD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20AE0050)
#define LABAJFDICMD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20AE04C0)
#define LABAJFDICMD_WRITETO_OFFSET UNITYSDK_OFFSET(0x20AE0520)

inline static constexpr unsigned int LABAJFDICMD_TypeDefinitionIndex = 33327;

	class LABAJFDICMD : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::EPADPABCFGH*>* PHCJLANBIDL; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::MessageParser_1<::LABAJFDICMD*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::LABAJFDICMD*>**)UnitySDK::FromName("", "LABAJFDICMD")->GetStaticField(0x9E80);
		}

		static ::Google::Protobuf::FieldCodec_1<::EPADPABCFGH*>** StaticGet_POFDGCBHONB()
		{
			return (::Google::Protobuf::FieldCodec_1<::EPADPABCFGH*>**)UnitySDK::FromName("", "LABAJFDICMD")->GetStaticField(0x9E88);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object HBCIMHILPDP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAJFDICMD_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LABAJFDICMD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LABAJFDICMD*))((::PBYTE)hIl2Cpp + LABAJFDICMD_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LABAJFDICMD_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::LABAJFDICMD*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::LABAJFDICMD*>*(*)())((::PBYTE)hIl2Cpp + LABAJFDICMD_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAJFDICMD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::LABAJFDICMD* Clone()
		{
			return ((::LABAJFDICMD*(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAJFDICMD_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAJFDICMD_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LABAJFDICMD_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::EPADPABCFGH*>* OKJCINLOKCP()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::EPADPABCFGH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAJFDICMD_OKJCINLOKCP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LABAJFDICMD_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::LABAJFDICMD* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LABAJFDICMD*))((::PBYTE)hIl2Cpp + LABAJFDICMD_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAJFDICMD_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAJFDICMD_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LABAJFDICMD_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LABAJFDICMD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::LABAJFDICMD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LABAJFDICMD*))((::PBYTE)hIl2Cpp + LABAJFDICMD_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LABAJFDICMD_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
