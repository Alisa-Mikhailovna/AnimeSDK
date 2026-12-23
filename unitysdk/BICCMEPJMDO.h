#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BICCMEPJMDO;
class KIAKKNFLEPN;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define BICCMEPJMDO_ACOJNBBKMOE_OFFSET UNITYSDK_OFFSET(0x200034C0)
#define BICCMEPJMDO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200039D0)
#define BICCMEPJMDO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20003E00)
#define BICCMEPJMDO_CLONE_OFFSET UNITYSDK_OFFSET(0x200033A0)
#define BICCMEPJMDO_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20003300)
#define BICCMEPJMDO_CTOR_OFFSET UNITYSDK_OFFSET(0x200032F0)
#define BICCMEPJMDO_EODGHOPFDCJ_OFFSET UNITYSDK_OFFSET(0x200034D0)
#define BICCMEPJMDO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20003610)
#define BICCMEPJMDO_EQUALS_OFFSET UNITYSDK_OFFSET(0x200034E0)
#define BICCMEPJMDO_FGHPIAJFMLP_OFFSET UNITYSDK_OFFSET(0x200034B0)
#define BICCMEPJMDO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200037A0)
#define BICCMEPJMDO_JFIOADNMEKD_OFFSET UNITYSDK_OFFSET(0x20003490)
#define BICCMEPJMDO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20003280)
#define BICCMEPJMDO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20003C30)
#define BICCMEPJMDO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20003B50)
#define BICCMEPJMDO_NMILMADLNKN_OFFSET UNITYSDK_OFFSET(0x200034A0)
#define BICCMEPJMDO_OAPKKAGCNNH_OFFSET UNITYSDK_OFFSET(0x20003480)
#define BICCMEPJMDO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200032E0)
#define BICCMEPJMDO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20003800)
#define BICCMEPJMDO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20003860)

inline static constexpr unsigned int BICCMEPJMDO_TypeDefinitionIndex = 29894;

	class BICCMEPJMDO : public ::System::Object
	{
	public:
		::KIAKKNFLEPN* ADHHMDOGBJG; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::Int32 ACLNJPAIEIF; // 0x20
		::System::Int32 NPFBAFODCBI; // 0x24
		static ::Google::Protobuf::MessageParser_1<::BICCMEPJMDO*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::BICCMEPJMDO*>**)UnitySDK::FromName("", "BICCMEPJMDO")->GetStaticField(0x12D20);
		}

		// static const ::System::Object GAHNGIHFIKD; // 0x0
		// static const ::System::Object CKABAKADKGC; // 0x0
		// static const ::System::Object JJDOFLLPDJE; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BICCMEPJMDO_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::BICCMEPJMDO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BICCMEPJMDO*))((::PBYTE)hIl2Cpp + BICCMEPJMDO_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BICCMEPJMDO_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::BICCMEPJMDO*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::BICCMEPJMDO*>*(*)())((::PBYTE)hIl2Cpp + BICCMEPJMDO_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + BICCMEPJMDO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::BICCMEPJMDO* Clone()
		{
			return ((::BICCMEPJMDO*(*)(::PVOID))((::PBYTE)hIl2Cpp + BICCMEPJMDO_CLONE_OFFSET))(this);
		}

		::System::Int32 OAPKKAGCNNH()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BICCMEPJMDO_OAPKKAGCNNH_OFFSET))(this);
		}

		::System::Void JFIOADNMEKD(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BICCMEPJMDO_JFIOADNMEKD_OFFSET))(this, a1);
		}

		::KIAKKNFLEPN* NMILMADLNKN()
		{
			return ((::KIAKKNFLEPN*(*)(::PVOID))((::PBYTE)hIl2Cpp + BICCMEPJMDO_NMILMADLNKN_OFFSET))(this);
		}

		::System::Void FGHPIAJFMLP(::KIAKKNFLEPN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KIAKKNFLEPN*))((::PBYTE)hIl2Cpp + BICCMEPJMDO_FGHPIAJFMLP_OFFSET))(this, a1);
		}

		::System::Int32 ACOJNBBKMOE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BICCMEPJMDO_ACOJNBBKMOE_OFFSET))(this);
		}

		::System::Void EODGHOPFDCJ(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BICCMEPJMDO_EODGHOPFDCJ_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BICCMEPJMDO_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::BICCMEPJMDO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BICCMEPJMDO*))((::PBYTE)hIl2Cpp + BICCMEPJMDO_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BICCMEPJMDO_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BICCMEPJMDO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + BICCMEPJMDO_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BICCMEPJMDO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::BICCMEPJMDO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BICCMEPJMDO*))((::PBYTE)hIl2Cpp + BICCMEPJMDO_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + BICCMEPJMDO_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
