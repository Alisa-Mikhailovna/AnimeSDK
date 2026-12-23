#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FGJAKGPJCKB;
class PNHBCBIDFBE;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define FGJAKGPJCKB_AOLMNOHGLAK_OFFSET UNITYSDK_OFFSET(0x20539B60)
#define FGJAKGPJCKB_APJEMCLLKPC_OFFSET UNITYSDK_OFFSET(0x20539B40)
#define FGJAKGPJCKB_BKPMKACPAKB_OFFSET UNITYSDK_OFFSET(0x20539B20)
#define FGJAKGPJCKB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2053A0B0)
#define FGJAKGPJCKB_CBOFFPEFEPP_OFFSET UNITYSDK_OFFSET(0x20539B90)
#define FGJAKGPJCKB_CCTOR_OFFSET UNITYSDK_OFFSET(0x2053A6F0)
#define FGJAKGPJCKB_CLONE_OFFSET UNITYSDK_OFFSET(0x20539A90)
#define FGJAKGPJCKB_CTOR_1_OFFSET UNITYSDK_OFFSET(0x205399C0)
#define FGJAKGPJCKB_CTOR_OFFSET UNITYSDK_OFFSET(0x20539970)
#define FGJAKGPJCKB_DLBMEBEGNGL_OFFSET UNITYSDK_OFFSET(0x20539BA0)
#define FGJAKGPJCKB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20539C10)
#define FGJAKGPJCKB_EQUALS_OFFSET UNITYSDK_OFFSET(0x20539BB0)
#define FGJAKGPJCKB_FCFJKFPEBFB_OFFSET UNITYSDK_OFFSET(0x20539B70)
#define FGJAKGPJCKB_FEAIHEKBAIM_OFFSET UNITYSDK_OFFSET(0x20539B00)
#define FGJAKGPJCKB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20539CC0)
#define FGJAKGPJCKB_IPIMDHCIPIN_OFFSET UNITYSDK_OFFSET(0x20539B30)
#define FGJAKGPJCKB_JGIEEJOPJFA_OFFSET UNITYSDK_OFFSET(0x20539AF0)
#define FGJAKGPJCKB_JHHECJIODKO_OFFSET UNITYSDK_OFFSET(0x20539B10)
#define FGJAKGPJCKB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20539900)
#define FGJAKGPJCKB_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2053A580)
#define FGJAKGPJCKB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2053A490)
#define FGJAKGPJCKB_MPDPLBAHEPI_OFFSET UNITYSDK_OFFSET(0x20539B80)
#define FGJAKGPJCKB_NDLPFECBJFD_OFFSET UNITYSDK_OFFSET(0x20539B50)
#define FGJAKGPJCKB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20539960)
#define FGJAKGPJCKB_PHDBGDEMOLI_OFFSET UNITYSDK_OFFSET(0x20539AE0)
#define FGJAKGPJCKB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20539D50)
#define FGJAKGPJCKB_WRITETO_OFFSET UNITYSDK_OFFSET(0x20539DB0)

inline static constexpr unsigned int FGJAKGPJCKB_TypeDefinitionIndex = 29920;

	class FGJAKGPJCKB : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::PNHBCBIDFBE*>* HGELOMDPHGI; // 0x18
		::System::Int32 MJACNNLCHEJ; // 0x20
		::System::Int32 ILGLDKPMKAE; // 0x24
		::System::UInt32 NBFPOGFBMFE; // 0x28
		::System::UInt32 CGBEGGFEMKD; // 0x2C
		::System::UInt32 ICGAALGOMDO; // 0x30
		::System::UInt32 CLBJDBPOOEK; // 0x34
		static ::Google::Protobuf::MessageParser_1<::FGJAKGPJCKB*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::FGJAKGPJCKB*>**)UnitySDK::FromName("", "FGJAKGPJCKB")->GetStaticField(0x4E8D0);
		}

		static ::Google::Protobuf::FieldCodec_1<::PNHBCBIDFBE*>** StaticGet_DABOCGGDGAP()
		{
			return (::Google::Protobuf::FieldCodec_1<::PNHBCBIDFBE*>**)UnitySDK::FromName("", "FGJAKGPJCKB")->GetStaticField(0x4E8D8);
		}

		// static const ::System::Object HMGMPOLLLMG; // 0x0
		// static const ::System::Object JIHDJDPFNCC; // 0x0
		// static const ::System::Object CJIHHBEOLPP; // 0x0
		// static const ::System::Object ANHBMBPKDLA; // 0x0
		// static const ::System::Object NLJBJMMKJJA; // 0x0
		// static const ::System::Object ENFGBJPOEEO; // 0x0
		// static const ::System::Object GKBPDIPOFGE; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::FGJAKGPJCKB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FGJAKGPJCKB*))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGJAKGPJCKB_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::FGJAKGPJCKB*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::FGJAKGPJCKB*>*(*)())((::PBYTE)hIl2Cpp + FGJAKGPJCKB_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::FGJAKGPJCKB* Clone()
		{
			return ((::FGJAKGPJCKB*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_CLONE_OFFSET))(this);
		}

		::System::UInt32 PHDBGDEMOLI()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_PHDBGDEMOLI_OFFSET))(this);
		}

		::System::Void JGIEEJOPJFA(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_JGIEEJOPJFA_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::PNHBCBIDFBE*>* FEAIHEKBAIM()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::PNHBCBIDFBE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_FEAIHEKBAIM_OFFSET))(this);
		}

		::System::UInt32 JHHECJIODKO()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_JHHECJIODKO_OFFSET))(this);
		}

		::System::Void BKPMKACPAKB(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_BKPMKACPAKB_OFFSET))(this, a1);
		}

		::System::Int32 IPIMDHCIPIN()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_IPIMDHCIPIN_OFFSET))(this);
		}

		::System::Void APJEMCLLKPC(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_APJEMCLLKPC_OFFSET))(this, a1);
		}

		::System::Int32 NDLPFECBJFD()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_NDLPFECBJFD_OFFSET))(this);
		}

		::System::Void AOLMNOHGLAK(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_AOLMNOHGLAK_OFFSET))(this, a1);
		}

		::System::UInt32 FCFJKFPEBFB()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_FCFJKFPEBFB_OFFSET))(this);
		}

		::System::Void MPDPLBAHEPI(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_MPDPLBAHEPI_OFFSET))(this, a1);
		}

		::System::UInt32 CBOFFPEFEPP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_CBOFFPEFEPP_OFFSET))(this);
		}

		::System::Void DLBMEBEGNGL(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_DLBMEBEGNGL_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::FGJAKGPJCKB* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FGJAKGPJCKB*))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::FGJAKGPJCKB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FGJAKGPJCKB*))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + FGJAKGPJCKB_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
