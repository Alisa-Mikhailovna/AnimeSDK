#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DAGBNGJFCMG;
class DDNPAHEDFAE;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define DDNPAHEDFAE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20332AC0)
#define DDNPAHEDFAE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20332F50)
#define DDNPAHEDFAE_CLONE_OFFSET UNITYSDK_OFFSET(0x203324B0)
#define DDNPAHEDFAE_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20332410)
#define DDNPAHEDFAE_CTOR_OFFSET UNITYSDK_OFFSET(0x20332400)
#define DDNPAHEDFAE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20332750)
#define DDNPAHEDFAE_EQUALS_OFFSET UNITYSDK_OFFSET(0x203325C0)
#define DDNPAHEDFAE_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x203325B0)
#define DDNPAHEDFAE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203328E0)
#define DDNPAHEDFAE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203323C0)
#define DDNPAHEDFAE_JNOOKNCMIHN_OFFSET UNITYSDK_OFFSET(0x20332560)
#define DDNPAHEDFAE_LJJCFPLJGON_OFFSET UNITYSDK_OFFSET(0x20332590)
#define DDNPAHEDFAE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20332D10)
#define DDNPAHEDFAE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20332C10)
#define DDNPAHEDFAE_NFDLPNFMBIJ_OFFSET UNITYSDK_OFFSET(0x20332570)
#define DDNPAHEDFAE_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x203325A0)
#define DDNPAHEDFAE_OCHAGHEMHCC_OFFSET UNITYSDK_OFFSET(0x20332580)
#define DDNPAHEDFAE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203323F0)
#define DDNPAHEDFAE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20332920)
#define DDNPAHEDFAE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20332980)

inline static constexpr unsigned int DDNPAHEDFAE_TypeDefinitionIndex = 35730;

	class DDNPAHEDFAE : public ::System::Object
	{
	public:
		::DAGBNGJFCMG* KJEBMPLAIIN; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::UInt32 MEGGDDIDHFM; // 0x20
		::System::UInt32 NAEACGPKNNH; // 0x24
		static ::Google::Protobuf::MessageParser_1<::DDNPAHEDFAE*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::DDNPAHEDFAE*>**)UnitySDK::FromName("", "DDNPAHEDFAE")->GetStaticField(0x13BD0);
		}

		// static const ::System::Object CHBJAHEPJEA; // 0x0
		// static const ::System::Object DMNFDEEECBB; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::DDNPAHEDFAE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DDNPAHEDFAE*))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DDNPAHEDFAE_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::DDNPAHEDFAE*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::DDNPAHEDFAE*>*(*)())((::PBYTE)hIl2Cpp + DDNPAHEDFAE_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::DDNPAHEDFAE* Clone()
		{
			return ((::DDNPAHEDFAE*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_CLONE_OFFSET))(this);
		}

		::System::UInt32 JNOOKNCMIHN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_JNOOKNCMIHN_OFFSET))(this);
		}

		::System::Void NFDLPNFMBIJ(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_NFDLPNFMBIJ_OFFSET))(this, a1);
		}

		::DAGBNGJFCMG* OCHAGHEMHCC()
		{
			return ((::DAGBNGJFCMG*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_OCHAGHEMHCC_OFFSET))(this);
		}

		::System::Void LJJCFPLJGON(::DAGBNGJFCMG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DAGBNGJFCMG*))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_LJJCFPLJGON_OFFSET))(this, a1);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::DDNPAHEDFAE* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DDNPAHEDFAE*))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::DDNPAHEDFAE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DDNPAHEDFAE*))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + DDNPAHEDFAE_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
