#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAEHICCBBFN.h"
#include "unitysdk/System/Object.h"
class HDDLALFAMKO;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define HDDLALFAMKO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20715310)
#define HDDLALFAMKO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20715680)
#define HDDLALFAMKO_CLONE_OFFSET UNITYSDK_OFFSET(0x20714E00)
#define HDDLALFAMKO_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20714D70)
#define HDDLALFAMKO_CTOR_OFFSET UNITYSDK_OFFSET(0x20714D20)
#define HDDLALFAMKO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20714FB0)
#define HDDLALFAMKO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20714E80)
#define HDDLALFAMKO_FKFCAKCECHL_OFFSET UNITYSDK_OFFSET(0x20714E70)
#define HDDLALFAMKO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207150A0)
#define HDDLALFAMKO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20714CB0)
#define HDDLALFAMKO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x207154B0)
#define HDDLALFAMKO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20715460)
#define HDDLALFAMKO_MMIGKCIEOIH_OFFSET UNITYSDK_OFFSET(0x20714E50)
#define HDDLALFAMKO_NLNGFLLAOPB_OFFSET UNITYSDK_OFFSET(0x20714E60)
#define HDDLALFAMKO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20714D10)
#define HDDLALFAMKO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207151A0)
#define HDDLALFAMKO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20715200)

inline static constexpr unsigned int HDDLALFAMKO_TypeDefinitionIndex = 32669;

	class HDDLALFAMKO : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* IPMHBGMIOKK; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::LAEHICCBBFN OGNIJJKNCBF; // 0x20
		static ::Google::Protobuf::MessageParser_1<::HDDLALFAMKO*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::HDDLALFAMKO*>**)UnitySDK::FromName("", "HDDLALFAMKO")->GetStaticField(0xF830);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_JJGEFLHOIMG()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "HDDLALFAMKO")->GetStaticField(0xF838);
		}

		// static const ::System::Object JEANFNMCKNG; // 0x0
		// static const ::System::Object LFHDOINBFLB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDLALFAMKO_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HDDLALFAMKO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HDDLALFAMKO*))((::PBYTE)hIl2Cpp + HDDLALFAMKO_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDDLALFAMKO_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::HDDLALFAMKO*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::HDDLALFAMKO*>*(*)())((::PBYTE)hIl2Cpp + HDDLALFAMKO_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDLALFAMKO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HDDLALFAMKO* Clone()
		{
			return ((::HDDLALFAMKO*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDLALFAMKO_CLONE_OFFSET))(this);
		}

		::LAEHICCBBFN MMIGKCIEOIH()
		{
			return ((::LAEHICCBBFN(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDLALFAMKO_MMIGKCIEOIH_OFFSET))(this);
		}

		::System::Void NLNGFLLAOPB(::LAEHICCBBFN a1)
		{
			return ((::System::Void(*)(::PVOID, ::LAEHICCBBFN))((::PBYTE)hIl2Cpp + HDDLALFAMKO_NLNGFLLAOPB_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* FKFCAKCECHL()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDLALFAMKO_FKFCAKCECHL_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HDDLALFAMKO_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::HDDLALFAMKO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HDDLALFAMKO*))((::PBYTE)hIl2Cpp + HDDLALFAMKO_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDLALFAMKO_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDLALFAMKO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HDDLALFAMKO_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDLALFAMKO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HDDLALFAMKO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HDDLALFAMKO*))((::PBYTE)hIl2Cpp + HDDLALFAMKO_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HDDLALFAMKO_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
