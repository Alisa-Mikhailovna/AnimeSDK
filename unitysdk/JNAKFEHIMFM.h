#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JNAKFEHIMFM;
class KIKEAJJLAMH;
class PFLOIHLLMEE;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define JNAKFEHIMFM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2099C440)
#define JNAKFEHIMFM_CCTOR_OFFSET UNITYSDK_OFFSET(0x2099C850)
#define JNAKFEHIMFM_CHJDPHDGMBD_OFFSET UNITYSDK_OFFSET(0x2099BDA0)
#define JNAKFEHIMFM_CLONE_OFFSET UNITYSDK_OFFSET(0x2099BCC0)
#define JNAKFEHIMFM_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2099BC10)
#define JNAKFEHIMFM_CTOR_OFFSET UNITYSDK_OFFSET(0x2099BC00)
#define JNAKFEHIMFM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2099C010)
#define JNAKFEHIMFM_EQUALS_OFFSET UNITYSDK_OFFSET(0x2099BDE0)
#define JNAKFEHIMFM_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x2099BDD0)
#define JNAKFEHIMFM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2099C240)
#define JNAKFEHIMFM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2099BBC0)
#define JNAKFEHIMFM_KFEEOKFJILG_OFFSET UNITYSDK_OFFSET(0x2099BDB0)
#define JNAKFEHIMFM_LIAOBOCBJEG_OFFSET UNITYSDK_OFFSET(0x2099BD80)
#define JNAKFEHIMFM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2099C640)
#define JNAKFEHIMFM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2099C550)
#define JNAKFEHIMFM_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x2099BDC0)
#define JNAKFEHIMFM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2099BBF0)
#define JNAKFEHIMFM_PCHLPNFKCFH_OFFSET UNITYSDK_OFFSET(0x2099BD90)
#define JNAKFEHIMFM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2099C2A0)
#define JNAKFEHIMFM_WRITETO_OFFSET UNITYSDK_OFFSET(0x2099C300)

inline static constexpr unsigned int JNAKFEHIMFM_TypeDefinitionIndex = 35399;

	class JNAKFEHIMFM : public ::System::Object
	{
	public:
		::KIKEAJJLAMH* OKBMHHFOEMO; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::PFLOIHLLMEE* DKCCHALJNAD; // 0x20
		::System::UInt32 NAEACGPKNNH; // 0x28
		static ::Google::Protobuf::MessageParser_1<::JNAKFEHIMFM*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::JNAKFEHIMFM*>**)UnitySDK::FromName("", "JNAKFEHIMFM")->GetStaticField(0x55600);
		}

		// static const ::System::Object KAJMJPDMGMF; // 0x0
		// static const ::System::Object PHPIFEOCONP; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::JNAKFEHIMFM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JNAKFEHIMFM*))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNAKFEHIMFM_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::JNAKFEHIMFM*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::JNAKFEHIMFM*>*(*)())((::PBYTE)hIl2Cpp + JNAKFEHIMFM_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::JNAKFEHIMFM* Clone()
		{
			return ((::JNAKFEHIMFM*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_CLONE_OFFSET))(this);
		}

		::PFLOIHLLMEE* LIAOBOCBJEG()
		{
			return ((::PFLOIHLLMEE*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_LIAOBOCBJEG_OFFSET))(this);
		}

		::System::Void PCHLPNFKCFH(::PFLOIHLLMEE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PFLOIHLLMEE*))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_PCHLPNFKCFH_OFFSET))(this, a1);
		}

		::KIKEAJJLAMH* CHJDPHDGMBD()
		{
			return ((::KIKEAJJLAMH*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_CHJDPHDGMBD_OFFSET))(this);
		}

		::System::Void KFEEOKFJILG(::KIKEAJJLAMH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KIKEAJJLAMH*))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_KFEEOKFJILG_OFFSET))(this, a1);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::JNAKFEHIMFM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JNAKFEHIMFM*))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::JNAKFEHIMFM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JNAKFEHIMFM*))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + JNAKFEHIMFM_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
