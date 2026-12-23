#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IHNJGNPKKOA;
class NIIFNPFEKIG;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define NIIFNPFEKIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FEDD150)
#define NIIFNPFEKIG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEDD460)
#define NIIFNPFEKIG_CLONE_OFFSET UNITYSDK_OFFSET(0x1FEDCBC0)
#define NIIFNPFEKIG_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FEDCB30)
#define NIIFNPFEKIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEDCB20)
#define NIIFNPFEKIG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1FEDCE20)
#define NIIFNPFEKIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FEDCCA0)
#define NIIFNPFEKIG_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x1FEDCC90)
#define NIIFNPFEKIG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FEDCFA0)
#define NIIFNPFEKIG_IGFHAGAIFHH_OFFSET UNITYSDK_OFFSET(0x1FEDCC60)
#define NIIFNPFEKIG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FEDCAE0)
#define NIIFNPFEKIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x1FEDD2D0)
#define NIIFNPFEKIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FEDD220)
#define NIIFNPFEKIG_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x1FEDCC80)
#define NIIFNPFEKIG_PACMGJMGOHC_OFFSET UNITYSDK_OFFSET(0x1FEDCC70)
#define NIIFNPFEKIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FEDCB10)
#define NIIFNPFEKIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FEDD010)
#define NIIFNPFEKIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FEDD070)

inline static constexpr unsigned int NIIFNPFEKIG_TypeDefinitionIndex = 27740;

	class NIIFNPFEKIG : public ::System::Object
	{
	public:
		::IHNJGNPKKOA* NNCHMJDCIAH; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::MessageParser_1<::NIIFNPFEKIG*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::NIIFNPFEKIG*>**)UnitySDK::FromName("", "NIIFNPFEKIG")->GetStaticField(0x50DD0);
		}

		// static const ::System::Object JONFNCINDNG; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::NIIFNPFEKIG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NIIFNPFEKIG*))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIIFNPFEKIG_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::NIIFNPFEKIG*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::NIIFNPFEKIG*>*(*)())((::PBYTE)hIl2Cpp + NIIFNPFEKIG_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::NIIFNPFEKIG* Clone()
		{
			return ((::NIIFNPFEKIG*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_CLONE_OFFSET))(this);
		}

		::IHNJGNPKKOA* IGFHAGAIFHH()
		{
			return ((::IHNJGNPKKOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_IGFHAGAIFHH_OFFSET))(this);
		}

		::System::Void PACMGJMGOHC(::IHNJGNPKKOA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IHNJGNPKKOA*))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_PACMGJMGOHC_OFFSET))(this, a1);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::NIIFNPFEKIG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NIIFNPFEKIG*))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::NIIFNPFEKIG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NIIFNPFEKIG*))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + NIIFNPFEKIG_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
