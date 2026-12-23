#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ANCNGIAAHKP;
class HKCILGGEEFM;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define HKCILGGEEFM_AKNIIPGCPNF_OFFSET UNITYSDK_OFFSET(0x2077E890)
#define HKCILGGEEFM_BNJAOBOAKKJ_OFFSET UNITYSDK_OFFSET(0x2077E8C0)
#define HKCILGGEEFM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2077EDE0)
#define HKCILGGEEFM_CCTOR_OFFSET UNITYSDK_OFFSET(0x2077F200)
#define HKCILGGEEFM_CLONE_OFFSET UNITYSDK_OFFSET(0x2077E850)
#define HKCILGGEEFM_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2077E750)
#define HKCILGGEEFM_CTOR_OFFSET UNITYSDK_OFFSET(0x2077E6D0)
#define HKCILGGEEFM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2077E910)
#define HKCILGGEEFM_EQUALS_OFFSET UNITYSDK_OFFSET(0x2077E8E0)
#define HKCILGGEEFM_GDLOOENPKNL_OFFSET UNITYSDK_OFFSET(0x2077E8D0)
#define HKCILGGEEFM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2077EA70)
#define HKCILGGEEFM_ILPPGMDHHPI_OFFSET UNITYSDK_OFFSET(0x2077E8A0)
#define HKCILGGEEFM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2077E690)
#define HKCILGGEEFM_LAIJONECJHE_OFFSET UNITYSDK_OFFSET(0x2077E8B0)
#define HKCILGGEEFM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2077F0D0)
#define HKCILGGEEFM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2077F000)
#define HKCILGGEEFM_MHEMOKDHCIK_OFFSET UNITYSDK_OFFSET(0x2077E880)
#define HKCILGGEEFM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2077E6C0)
#define HKCILGGEEFM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2077EBE0)
#define HKCILGGEEFM_WRITETO_OFFSET UNITYSDK_OFFSET(0x2077EC40)

inline static constexpr unsigned int HKCILGGEEFM_TypeDefinitionIndex = 29550;

	class HKCILGGEEFM : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* IONILEADFMC; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::Google::Protobuf::Collections::RepeatedField_1<::ANCNGIAAHKP*>* FDJNENCJIIH; // 0x20
		::System::Int64 JNBFEPBPFBP; // 0x28
		::System::UInt32 LOGLILAIDHI; // 0x30
		static ::Google::Protobuf::FieldCodec_1<::ANCNGIAAHKP*>** StaticGet_AEEBONINHPA()
		{
			return (::Google::Protobuf::FieldCodec_1<::ANCNGIAAHKP*>**)UnitySDK::FromName("", "HKCILGGEEFM")->GetStaticField(0x205E0);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_MDODEAGKAJC()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "HKCILGGEEFM")->GetStaticField(0x205E8);
		}

		static ::Google::Protobuf::MessageParser_1<::HKCILGGEEFM*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::HKCILGGEEFM*>**)UnitySDK::FromName("", "HKCILGGEEFM")->GetStaticField(0x205F0);
		}

		// static const ::System::Object HJNEIAJJEFA; // 0x0
		// static const ::System::Object PPEKKOJJNGA; // 0x0
		// static const ::System::Object PEBHOADGIJJ; // 0x0
		// static const ::System::Object LHPFJJBFNGK; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKCILGGEEFM_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HKCILGGEEFM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HKCILGGEEFM*))((::PBYTE)hIl2Cpp + HKCILGGEEFM_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKCILGGEEFM_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::HKCILGGEEFM*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::HKCILGGEEFM*>*(*)())((::PBYTE)hIl2Cpp + HKCILGGEEFM_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKCILGGEEFM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HKCILGGEEFM* Clone()
		{
			return ((::HKCILGGEEFM*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKCILGGEEFM_CLONE_OFFSET))(this);
		}

		::System::UInt32 MHEMOKDHCIK()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKCILGGEEFM_MHEMOKDHCIK_OFFSET))(this);
		}

		::System::Void AKNIIPGCPNF(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HKCILGGEEFM_AKNIIPGCPNF_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::ANCNGIAAHKP*>* ILPPGMDHHPI()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::ANCNGIAAHKP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKCILGGEEFM_ILPPGMDHHPI_OFFSET))(this);
		}

		::System::Int64 LAIJONECJHE()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + HKCILGGEEFM_LAIJONECJHE_OFFSET))(this);
		}

		::System::Void BNJAOBOAKKJ(::System::Int64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + HKCILGGEEFM_BNJAOBOAKKJ_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* GDLOOENPKNL()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKCILGGEEFM_GDLOOENPKNL_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HKCILGGEEFM_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::HKCILGGEEFM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HKCILGGEEFM*))((::PBYTE)hIl2Cpp + HKCILGGEEFM_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKCILGGEEFM_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKCILGGEEFM_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HKCILGGEEFM_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKCILGGEEFM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HKCILGGEEFM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HKCILGGEEFM*))((::PBYTE)hIl2Cpp + HKCILGGEEFM_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HKCILGGEEFM_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
