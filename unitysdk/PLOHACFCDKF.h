#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PLOHACFCDKF;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemList; }
namespace System { class Object; }
namespace System { class String; }

#define PLOHACFCDKF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20120150)
#define PLOHACFCDKF_CCTOR_OFFSET UNITYSDK_OFFSET(0x201204B0)
#define PLOHACFCDKF_CLONE_OFFSET UNITYSDK_OFFSET(0x2011FB60)
#define PLOHACFCDKF_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2011FAF0)
#define PLOHACFCDKF_CTOR_OFFSET UNITYSDK_OFFSET(0x2011FAE0)
#define PLOHACFCDKF_DPKOHJLBEBB_OFFSET UNITYSDK_OFFSET(0x2011FC70)
#define PLOHACFCDKF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2011FD20)
#define PLOHACFCDKF_EQUALS_OFFSET UNITYSDK_OFFSET(0x2011FC90)
#define PLOHACFCDKF_FJNIJBIIFGO_OFFSET UNITYSDK_OFFSET(0x2011FC10)
#define PLOHACFCDKF_FPDGFPADCKO_OFFSET UNITYSDK_OFFSET(0x2011FC60)
#define PLOHACFCDKF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2011FEC0)
#define PLOHACFCDKF_IJPLICKGMHC_OFFSET UNITYSDK_OFFSET(0x2011FC80)
#define PLOHACFCDKF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2011FA70)
#define PLOHACFCDKF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x201203C0)
#define PLOHACFCDKF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20120310)
#define PLOHACFCDKF_MFMAEIMIHIC_OFFSET UNITYSDK_OFFSET(0x2011FC40)
#define PLOHACFCDKF_NFBNIEEJFHE_OFFSET UNITYSDK_OFFSET(0x2011FC30)
#define PLOHACFCDKF_NGCIBAOKDNB_OFFSET UNITYSDK_OFFSET(0x2011FC20)
#define PLOHACFCDKF_NGCOCDNEMNH_OFFSET UNITYSDK_OFFSET(0x2011FC50)
#define PLOHACFCDKF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2011FAD0)
#define PLOHACFCDKF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2011FF60)
#define PLOHACFCDKF_WRITETO_OFFSET UNITYSDK_OFFSET(0x2011FFC0)

inline static constexpr unsigned int PLOHACFCDKF_TypeDefinitionIndex = 29406;

	class PLOHACFCDKF : public ::System::Object
	{
	public:
		::Proto::ItemList* JEDJCPJBEOM; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::UInt32 IDIOIEOHLFH; // 0x20
		::System::UInt32 NDFIDCNNGMJ; // 0x24
		::System::UInt32 ENIHPNMMGOI; // 0x28
		static ::Google::Protobuf::MessageParser_1<::PLOHACFCDKF*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::PLOHACFCDKF*>**)UnitySDK::FromName("", "PLOHACFCDKF")->GetStaticField(0x123B0);
		}

		// static const ::System::Object KLJANMLJHEF; // 0x0
		// static const ::System::Object NIHADICJDCN; // 0x0
		// static const ::System::Object EPCBEIJOMDH; // 0x0
		// static const ::System::Object HPGDFCOBPGH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHACFCDKF_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::PLOHACFCDKF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PLOHACFCDKF*))((::PBYTE)hIl2Cpp + PLOHACFCDKF_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLOHACFCDKF_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::PLOHACFCDKF*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::PLOHACFCDKF*>*(*)())((::PBYTE)hIl2Cpp + PLOHACFCDKF_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHACFCDKF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::PLOHACFCDKF* Clone()
		{
			return ((::PLOHACFCDKF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHACFCDKF_CLONE_OFFSET))(this);
		}

		::System::UInt32 FJNIJBIIFGO()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHACFCDKF_FJNIJBIIFGO_OFFSET))(this);
		}

		::System::Void NGCIBAOKDNB(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLOHACFCDKF_NGCIBAOKDNB_OFFSET))(this, a1);
		}

		::System::UInt32 NFBNIEEJFHE()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHACFCDKF_NFBNIEEJFHE_OFFSET))(this);
		}

		::System::Void MFMAEIMIHIC(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLOHACFCDKF_MFMAEIMIHIC_OFFSET))(this, a1);
		}

		::System::UInt32 NGCOCDNEMNH()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHACFCDKF_NGCOCDNEMNH_OFFSET))(this);
		}

		::System::Void FPDGFPADCKO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLOHACFCDKF_FPDGFPADCKO_OFFSET))(this, a1);
		}

		::Proto::ItemList* DPKOHJLBEBB()
		{
			return ((::Proto::ItemList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHACFCDKF_DPKOHJLBEBB_OFFSET))(this);
		}

		::System::Void IJPLICKGMHC(::Proto::ItemList* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemList*))((::PBYTE)hIl2Cpp + PLOHACFCDKF_IJPLICKGMHC_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PLOHACFCDKF_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::PLOHACFCDKF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::PLOHACFCDKF*))((::PBYTE)hIl2Cpp + PLOHACFCDKF_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHACFCDKF_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHACFCDKF_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PLOHACFCDKF_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOHACFCDKF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::PLOHACFCDKF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PLOHACFCDKF*))((::PBYTE)hIl2Cpp + PLOHACFCDKF_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PLOHACFCDKF_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
