#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HGCIAPKELAF;
class OCGHBANLLOH;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define HGCIAPKELAF_AFGNLHBHDLF_OFFSET UNITYSDK_OFFSET(0x20741540)
#define HGCIAPKELAF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20741980)
#define HGCIAPKELAF_CBOPHPNKOCH_OFFSET UNITYSDK_OFFSET(0x20741500)
#define HGCIAPKELAF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20741D30)
#define HGCIAPKELAF_CLONE_OFFSET UNITYSDK_OFFSET(0x207414D0)
#define HGCIAPKELAF_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20741430)
#define HGCIAPKELAF_CTOR_OFFSET UNITYSDK_OFFSET(0x207413F0)
#define HGCIAPKELAF_DPLFOCEAPGB_OFFSET UNITYSDK_OFFSET(0x20741510)
#define HGCIAPKELAF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x207415A0)
#define HGCIAPKELAF_EQUALS_OFFSET UNITYSDK_OFFSET(0x20741570)
#define HGCIAPKELAF_GEJBFKEGCFI_OFFSET UNITYSDK_OFFSET(0x20741520)
#define HGCIAPKELAF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207416E0)
#define HGCIAPKELAF_HIEEBMMDLHO_OFFSET UNITYSDK_OFFSET(0x20741530)
#define HGCIAPKELAF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207413B0)
#define HGCIAPKELAF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20741C50)
#define HGCIAPKELAF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20741B90)
#define HGCIAPKELAF_NIABNMAJPHP_OFFSET UNITYSDK_OFFSET(0x20741550)
#define HGCIAPKELAF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207413E0)
#define HGCIAPKELAF_PJOKGHBBBMI_OFFSET UNITYSDK_OFFSET(0x20741560)
#define HGCIAPKELAF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20741760)
#define HGCIAPKELAF_WRITETO_OFFSET UNITYSDK_OFFSET(0x207417C0)

inline static constexpr unsigned int HGCIAPKELAF_TypeDefinitionIndex = 28718;

	class HGCIAPKELAF : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::OCGHBANLLOH*>* OMEKEKKAEPI; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::UInt32 GHOLMKIDGDO; // 0x20
		::System::UInt32 JMJIBDEFJLL; // 0x24
		::System::UInt32 INDMKDCCBOK; // 0x28
		static ::Google::Protobuf::MessageParser_1<::HGCIAPKELAF*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::HGCIAPKELAF*>**)UnitySDK::FromName("", "HGCIAPKELAF")->GetStaticField(0x193A0);
		}

		static ::Google::Protobuf::FieldCodec_1<::OCGHBANLLOH*>** StaticGet_AGBLBCEDFPA()
		{
			return (::Google::Protobuf::FieldCodec_1<::OCGHBANLLOH*>**)UnitySDK::FromName("", "HGCIAPKELAF")->GetStaticField(0x193A8);
		}

		// static const ::System::Object EMHFNCPCBAI; // 0x0
		// static const ::System::Object MMPDDJKIDHN; // 0x0
		// static const ::System::Object NECMIIJGCJK; // 0x0
		// static const ::System::Object LPCGJPNDNBL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCIAPKELAF_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HGCIAPKELAF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGCIAPKELAF*))((::PBYTE)hIl2Cpp + HGCIAPKELAF_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGCIAPKELAF_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::HGCIAPKELAF*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::HGCIAPKELAF*>*(*)())((::PBYTE)hIl2Cpp + HGCIAPKELAF_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCIAPKELAF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HGCIAPKELAF* Clone()
		{
			return ((::HGCIAPKELAF*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCIAPKELAF_CLONE_OFFSET))(this);
		}

		::System::UInt32 CBOPHPNKOCH()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCIAPKELAF_CBOPHPNKOCH_OFFSET))(this);
		}

		::System::Void DPLFOCEAPGB(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HGCIAPKELAF_DPLFOCEAPGB_OFFSET))(this, a1);
		}

		::System::UInt32 GEJBFKEGCFI()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCIAPKELAF_GEJBFKEGCFI_OFFSET))(this);
		}

		::System::Void HIEEBMMDLHO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HGCIAPKELAF_HIEEBMMDLHO_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::OCGHBANLLOH*>* AFGNLHBHDLF()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::OCGHBANLLOH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCIAPKELAF_AFGNLHBHDLF_OFFSET))(this);
		}

		::System::UInt32 NIABNMAJPHP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCIAPKELAF_NIABNMAJPHP_OFFSET))(this);
		}

		::System::Void PJOKGHBBBMI(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HGCIAPKELAF_PJOKGHBBBMI_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HGCIAPKELAF_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::HGCIAPKELAF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HGCIAPKELAF*))((::PBYTE)hIl2Cpp + HGCIAPKELAF_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCIAPKELAF_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCIAPKELAF_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HGCIAPKELAF_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCIAPKELAF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HGCIAPKELAF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGCIAPKELAF*))((::PBYTE)hIl2Cpp + HGCIAPKELAF_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HGCIAPKELAF_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
