#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CCKJAEDDDCL;
class NHLDNOOFHCI;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define NHLDNOOFHCI_BJGJJAIEECN_OFFSET UNITYSDK_OFFSET(0x1FEC9590)
#define NHLDNOOFHCI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FEC9A80)
#define NHLDNOOFHCI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEC9E90)
#define NHLDNOOFHCI_CHJDPHDGMBD_OFFSET UNITYSDK_OFFSET(0x1FEC9580)
#define NHLDNOOFHCI_CLONE_OFFSET UNITYSDK_OFFSET(0x1FEC9530)
#define NHLDNOOFHCI_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FEC9490)
#define NHLDNOOFHCI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEC9450)
#define NHLDNOOFHCI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1FEC9710)
#define NHLDNOOFHCI_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FEC95B0)
#define NHLDNOOFHCI_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x1FEC9570)
#define NHLDNOOFHCI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FEC9840)
#define NHLDNOOFHCI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FEC9410)
#define NHLDNOOFHCI_KFJGICEKMMD_OFFSET UNITYSDK_OFFSET(0x1FEC95A0)
#define NHLDNOOFHCI_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x1FEC9CC0)
#define NHLDNOOFHCI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FEC9C10)
#define NHLDNOOFHCI_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x1FEC9560)
#define NHLDNOOFHCI_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FEC9440)
#define NHLDNOOFHCI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FEC98B0)
#define NHLDNOOFHCI_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FEC9910)

inline static constexpr unsigned int NHLDNOOFHCI_TypeDefinitionIndex = 34924;

	class NHLDNOOFHCI : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::CCKJAEDDDCL*>* OKBMHHFOEMO; // 0x18
		::System::UInt32 NMOOBKBKLJB; // 0x20
		::System::UInt32 NAEACGPKNNH; // 0x24
		static ::Google::Protobuf::FieldCodec_1<::CCKJAEDDDCL*>** StaticGet_HGOJGJOINFB()
		{
			return (::Google::Protobuf::FieldCodec_1<::CCKJAEDDDCL*>**)UnitySDK::FromName("", "NHLDNOOFHCI")->GetStaticField(0x4EAE0);
		}

		static ::Google::Protobuf::MessageParser_1<::NHLDNOOFHCI*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::NHLDNOOFHCI*>**)UnitySDK::FromName("", "NHLDNOOFHCI")->GetStaticField(0x4EAE8);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object PHPIFEOCONP; // 0x0
		// static const ::System::Object BNLBMFNAOFM; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::NHLDNOOFHCI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NHLDNOOFHCI*))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHLDNOOFHCI_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::NHLDNOOFHCI*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::NHLDNOOFHCI*>*(*)())((::PBYTE)hIl2Cpp + NHLDNOOFHCI_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::NHLDNOOFHCI* Clone()
		{
			return ((::NHLDNOOFHCI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::CCKJAEDDDCL*>* CHJDPHDGMBD()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::CCKJAEDDDCL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_CHJDPHDGMBD_OFFSET))(this);
		}

		::System::UInt32 BJGJJAIEECN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_BJGJJAIEECN_OFFSET))(this);
		}

		::System::Void KFJGICEKMMD(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_KFJGICEKMMD_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::NHLDNOOFHCI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NHLDNOOFHCI*))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::NHLDNOOFHCI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NHLDNOOFHCI*))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + NHLDNOOFHCI_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
