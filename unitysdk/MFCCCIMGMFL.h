#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MFCCCIMGMFL;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define MFCCCIMGMFL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C42290)
#define MFCCCIMGMFL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C42710)
#define MFCCCIMGMFL_CLONE_OFFSET UNITYSDK_OFFSET(0x20C41C10)
#define MFCCCIMGMFL_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20C41B60)
#define MFCCCIMGMFL_CTOR_OFFSET UNITYSDK_OFFSET(0x20C41B00)
#define MFCCCIMGMFL_ENEIEIPBBPN_OFFSET UNITYSDK_OFFSET(0x20C41C50)
#define MFCCCIMGMFL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20C41DD0)
#define MFCCCIMGMFL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C41D10)
#define MFCCCIMGMFL_FFFDGCMLLAI_OFFSET UNITYSDK_OFFSET(0x20C41C40)
#define MFCCCIMGMFL_FGGBMGCGCKF_OFFSET UNITYSDK_OFFSET(0x20C41CF0)
#define MFCCCIMGMFL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C41E80)
#define MFCCCIMGMFL_IKGNNJCFDJH_OFFSET UNITYSDK_OFFSET(0x20C41C90)
#define MFCCCIMGMFL_JAOPBIKPOMI_OFFSET UNITYSDK_OFFSET(0x20C41CE0)
#define MFCCCIMGMFL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C41AC0)
#define MFCCCIMGMFL_LJPGHBDPMIF_OFFSET UNITYSDK_OFFSET(0x20C41C80)
#define MFCCCIMGMFL_MAKHLOBJHLM_OFFSET UNITYSDK_OFFSET(0x20C41C60)
#define MFCCCIMGMFL_MDBMHFAIIKM_OFFSET UNITYSDK_OFFSET(0x20C41D00)
#define MFCCCIMGMFL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20C425D0)
#define MFCCCIMGMFL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C42550)
#define MFCCCIMGMFL_NPNOFEKIEMJ_OFFSET UNITYSDK_OFFSET(0x20C41C70)
#define MFCCCIMGMFL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C41AF0)
#define MFCCCIMGMFL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C42030)
#define MFCCCIMGMFL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C42090)

inline static constexpr unsigned int MFCCCIMGMFL_TypeDefinitionIndex = 27853;

	class MFCCCIMGMFL : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::String* LEPNCGJLGIP; // 0x18
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* MNFKHFLIAMB; // 0x20
		::System::UInt32 AENFHPAGFOI; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 MFHNPAODGGN; // 0x30
		::System::Int64 GFNEFHEHFOC; // 0x38
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_LEONFGNGLLB()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "MFCCCIMGMFL")->GetStaticField(0x12A50);
		}

		static ::Google::Protobuf::MessageParser_1<::MFCCCIMGMFL*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::MFCCCIMGMFL*>**)UnitySDK::FromName("", "MFCCCIMGMFL")->GetStaticField(0x12A58);
		}

		// static const ::System::Object FIEMKPOELCD; // 0x0
		// static const ::System::Object INPMBLCHNGN; // 0x0
		// static const ::System::Object OCLMCCBNGOD; // 0x0
		// static const ::System::Object HLGEDBNIHII; // 0x0
		// static const ::System::Object AJOBLGKNBDC; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MFCCCIMGMFL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MFCCCIMGMFL*))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFCCCIMGMFL_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::MFCCCIMGMFL*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::MFCCCIMGMFL*>*(*)())((::PBYTE)hIl2Cpp + MFCCCIMGMFL_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::MFCCCIMGMFL* Clone()
		{
			return ((::MFCCCIMGMFL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_CLONE_OFFSET))(this);
		}

		::System::Int64 FFFDGCMLLAI()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_FFFDGCMLLAI_OFFSET))(this);
		}

		::System::Void ENEIEIPBBPN(::System::Int64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_ENEIEIPBBPN_OFFSET))(this, a1);
		}

		::System::Int64 MAKHLOBJHLM()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_MAKHLOBJHLM_OFFSET))(this);
		}

		::System::Void NPNOFEKIEMJ(::System::Int64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_NPNOFEKIEMJ_OFFSET))(this, a1);
		}

		::System::String* LJPGHBDPMIF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_LJPGHBDPMIF_OFFSET))(this);
		}

		::System::Void IKGNNJCFDJH(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_IKGNNJCFDJH_OFFSET))(this, a1);
		}

		::System::UInt32 JAOPBIKPOMI()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_JAOPBIKPOMI_OFFSET))(this);
		}

		::System::Void FGGBMGCGCKF(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_FGGBMGCGCKF_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* MDBMHFAIIKM()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_MDBMHFAIIKM_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::MFCCCIMGMFL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MFCCCIMGMFL*))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::MFCCCIMGMFL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MFCCCIMGMFL*))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + MFCCCIMGMFL_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
