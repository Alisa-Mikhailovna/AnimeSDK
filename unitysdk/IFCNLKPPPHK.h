#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IFCNLKPPPHK;
class NJMOAGDJKFH;
class PGGMPDIMLAE;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define IFCNLKPPPHK_AABOOKNIJKN_OFFSET UNITYSDK_OFFSET(0x20836EF0)
#define IFCNLKPPPHK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20837700)
#define IFCNLKPPPHK_CCKABPJIAGA_OFFSET UNITYSDK_OFFSET(0x20836E90)
#define IFCNLKPPPHK_CCTOR_OFFSET UNITYSDK_OFFSET(0x20837BD0)
#define IFCNLKPPPHK_CDDLMGLOLKM_OFFSET UNITYSDK_OFFSET(0x20836F10)
#define IFCNLKPPPHK_CEMFHIPAOAJ_OFFSET UNITYSDK_OFFSET(0x20836ED0)
#define IFCNLKPPPHK_CLONE_OFFSET UNITYSDK_OFFSET(0x20836E20)
#define IFCNLKPPPHK_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20836D10)
#define IFCNLKPPPHK_CTOR_OFFSET UNITYSDK_OFFSET(0x20836CC0)
#define IFCNLKPPPHK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20836F50)
#define IFCNLKPPPHK_EQUALS_OFFSET UNITYSDK_OFFSET(0x20836F20)
#define IFCNLKPPPHK_FEGIMNBKFHN_OFFSET UNITYSDK_OFFSET(0x20836EE0)
#define IFCNLKPPPHK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20837150)
#define IFCNLKPPPHK_GNNBHGDMHIP_OFFSET UNITYSDK_OFFSET(0x20836E80)
#define IFCNLKPPPHK_JBBCFFKPFIO_OFFSET UNITYSDK_OFFSET(0x20836F00)
#define IFCNLKPPPHK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20836C80)
#define IFCNLKPPPHK_KHBGONMDCPI_OFFSET UNITYSDK_OFFSET(0x20836E50)
#define IFCNLKPPPHK_LDKOKGDFHIA_OFFSET UNITYSDK_OFFSET(0x20836EC0)
#define IFCNLKPPPHK_LNCKJIDOBPA_OFFSET UNITYSDK_OFFSET(0x20836E60)
#define IFCNLKPPPHK_MDOGANFKFID_OFFSET UNITYSDK_OFFSET(0x20836EB0)
#define IFCNLKPPPHK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x208379D0)
#define IFCNLKPPPHK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20837870)
#define IFCNLKPPPHK_MOBJHCCAFNK_OFFSET UNITYSDK_OFFSET(0x20836E70)
#define IFCNLKPPPHK_OHFAFGMOMEI_OFFSET UNITYSDK_OFFSET(0x20836EA0)
#define IFCNLKPPPHK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20836CB0)
#define IFCNLKPPPHK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20837360)
#define IFCNLKPPPHK_WRITETO_OFFSET UNITYSDK_OFFSET(0x208373C0)

inline static constexpr unsigned int IFCNLKPPPHK_TypeDefinitionIndex = 35218;

	class IFCNLKPPPHK : public ::System::Object
	{
	public:
		::PGGMPDIMLAE* GKEGKIJKJDF; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* HALDBKAEGNI; // 0x20
		::NJMOAGDJKFH* HMLICIEOLND; // 0x28
		::System::UInt32 MLCHFINKHHM; // 0x30
		::System::Boolean DHAHNCEMJJE; // 0x34
		::System::Boolean MGJJGILILBG; // 0x35
		::System::Boolean EEFPMEKJLEB; // 0x36
		static ::Google::Protobuf::MessageParser_1<::IFCNLKPPPHK*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::IFCNLKPPPHK*>**)UnitySDK::FromName("", "IFCNLKPPPHK")->GetStaticField(0x2F750);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_LMOHEHMDGHH()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "IFCNLKPPPHK")->GetStaticField(0x2F758);
		}

		// static const ::System::Object HOLLCCLAJAB; // 0x0
		// static const ::System::Object OKKFPDNPGJH; // 0x0
		// static const ::System::Object GMCMDFPEPNE; // 0x0
		// static const ::System::Object OBPJACJDNLJ; // 0x0
		// static const ::System::Object FEJNHNOEGGH; // 0x0
		// static const ::System::Object HBIJBPKKMNN; // 0x0
		// static const ::System::Object CLAKAEEALPF; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::IFCNLKPPPHK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IFCNLKPPPHK*))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFCNLKPPPHK_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::IFCNLKPPPHK*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::IFCNLKPPPHK*>*(*)())((::PBYTE)hIl2Cpp + IFCNLKPPPHK_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::IFCNLKPPPHK* Clone()
		{
			return ((::IFCNLKPPPHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_CLONE_OFFSET))(this);
		}

		::System::Boolean KHBGONMDCPI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_KHBGONMDCPI_OFFSET))(this);
		}

		::System::Void LNCKJIDOBPA(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_LNCKJIDOBPA_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* MOBJHCCAFNK()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_MOBJHCCAFNK_OFFSET))(this);
		}

		::NJMOAGDJKFH* GNNBHGDMHIP()
		{
			return ((::NJMOAGDJKFH*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_GNNBHGDMHIP_OFFSET))(this);
		}

		::System::Void CCKABPJIAGA(::NJMOAGDJKFH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NJMOAGDJKFH*))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_CCKABPJIAGA_OFFSET))(this, a1);
		}

		::System::Boolean OHFAFGMOMEI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_OHFAFGMOMEI_OFFSET))(this);
		}

		::System::Void MDOGANFKFID(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_MDOGANFKFID_OFFSET))(this, a1);
		}

		::PGGMPDIMLAE* LDKOKGDFHIA()
		{
			return ((::PGGMPDIMLAE*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_LDKOKGDFHIA_OFFSET))(this);
		}

		::System::Void CEMFHIPAOAJ(::PGGMPDIMLAE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PGGMPDIMLAE*))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_CEMFHIPAOAJ_OFFSET))(this, a1);
		}

		::System::UInt32 FEGIMNBKFHN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_FEGIMNBKFHN_OFFSET))(this);
		}

		::System::Void AABOOKNIJKN(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_AABOOKNIJKN_OFFSET))(this, a1);
		}

		::System::Boolean JBBCFFKPFIO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_JBBCFFKPFIO_OFFSET))(this);
		}

		::System::Void CDDLMGLOLKM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_CDDLMGLOLKM_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::IFCNLKPPPHK* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::IFCNLKPPPHK*))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::IFCNLKPPPHK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IFCNLKPPPHK*))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + IFCNLKPPPHK_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
