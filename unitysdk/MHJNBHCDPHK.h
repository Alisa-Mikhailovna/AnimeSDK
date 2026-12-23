#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IHNJGNPKKOA;
class MHJNBHCDPHK;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define MHJNBHCDPHK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C671A0)
#define MHJNBHCDPHK_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C674B0)
#define MHJNBHCDPHK_CLONE_OFFSET UNITYSDK_OFFSET(0x20C66C10)
#define MHJNBHCDPHK_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20C66B80)
#define MHJNBHCDPHK_CTOR_OFFSET UNITYSDK_OFFSET(0x20C66B70)
#define MHJNBHCDPHK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20C66E70)
#define MHJNBHCDPHK_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C66CF0)
#define MHJNBHCDPHK_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20C66CE0)
#define MHJNBHCDPHK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C66FF0)
#define MHJNBHCDPHK_IGFHAGAIFHH_OFFSET UNITYSDK_OFFSET(0x20C66CB0)
#define MHJNBHCDPHK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C66B30)
#define MHJNBHCDPHK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20C67320)
#define MHJNBHCDPHK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C67270)
#define MHJNBHCDPHK_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20C66CD0)
#define MHJNBHCDPHK_PACMGJMGOHC_OFFSET UNITYSDK_OFFSET(0x20C66CC0)
#define MHJNBHCDPHK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C66B60)
#define MHJNBHCDPHK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C67060)
#define MHJNBHCDPHK_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C670C0)

inline static constexpr unsigned int MHJNBHCDPHK_TypeDefinitionIndex = 27736;

	class MHJNBHCDPHK : public ::System::Object
	{
	public:
		::IHNJGNPKKOA* NNCHMJDCIAH; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::MessageParser_1<::MHJNBHCDPHK*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::MHJNBHCDPHK*>**)UnitySDK::FromName("", "MHJNBHCDPHK")->GetStaticField(0x368B0);
		}

		// static const ::System::Object JONFNCINDNG; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MHJNBHCDPHK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MHJNBHCDPHK*))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHJNBHCDPHK_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::MHJNBHCDPHK*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::MHJNBHCDPHK*>*(*)())((::PBYTE)hIl2Cpp + MHJNBHCDPHK_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::MHJNBHCDPHK* Clone()
		{
			return ((::MHJNBHCDPHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_CLONE_OFFSET))(this);
		}

		::IHNJGNPKKOA* IGFHAGAIFHH()
		{
			return ((::IHNJGNPKKOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_IGFHAGAIFHH_OFFSET))(this);
		}

		::System::Void PACMGJMGOHC(::IHNJGNPKKOA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IHNJGNPKKOA*))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_PACMGJMGOHC_OFFSET))(this, a1);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::MHJNBHCDPHK* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MHJNBHCDPHK*))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::MHJNBHCDPHK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MHJNBHCDPHK*))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + MHJNBHCDPHK_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
