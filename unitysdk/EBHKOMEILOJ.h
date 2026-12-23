#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EBHKOMEILOJ;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemList; }
namespace System { class Object; }
namespace System { class String; }

#define EBHKOMEILOJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204038F0)
#define EBHKOMEILOJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x20403C50)
#define EBHKOMEILOJ_CLONE_OFFSET UNITYSDK_OFFSET(0x204032C0)
#define EBHKOMEILOJ_CPCEGCCEMIM_OFFSET UNITYSDK_OFFSET(0x20403380)
#define EBHKOMEILOJ_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20403250)
#define EBHKOMEILOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20403240)
#define EBHKOMEILOJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x204034C0)
#define EBHKOMEILOJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x204033C0)
#define EBHKOMEILOJ_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20403350)
#define EBHKOMEILOJ_FFPAHEBJIKK_OFFSET UNITYSDK_OFFSET(0x20403360)
#define EBHKOMEILOJ_FJOCHFMKIKP_OFFSET UNITYSDK_OFFSET(0x20403390)
#define EBHKOMEILOJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20403660)
#define EBHKOMEILOJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20403200)
#define EBHKOMEILOJ_MDHAAOHJAGG_OFFSET UNITYSDK_OFFSET(0x204033B0)
#define EBHKOMEILOJ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20403B60)
#define EBHKOMEILOJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20403AB0)
#define EBHKOMEILOJ_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20403340)
#define EBHKOMEILOJ_OCBNOILPFND_OFFSET UNITYSDK_OFFSET(0x204033A0)
#define EBHKOMEILOJ_OHEBFCPLMGF_OFFSET UNITYSDK_OFFSET(0x20403370)
#define EBHKOMEILOJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20403230)
#define EBHKOMEILOJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20403700)
#define EBHKOMEILOJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x20403760)

inline static constexpr unsigned int EBHKOMEILOJ_TypeDefinitionIndex = 27728;

	class EBHKOMEILOJ : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::Proto::ItemList* JDAFJANAEBG; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		::System::UInt32 KGBHPPAEGIG; // 0x24
		::System::UInt32 OPPNMFMNMGC; // 0x28
		static ::Google::Protobuf::MessageParser_1<::EBHKOMEILOJ*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::EBHKOMEILOJ*>**)UnitySDK::FromName("", "EBHKOMEILOJ")->GetStaticField(0x2A4F0);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object BOIGPPCIPFF; // 0x0
		// static const ::System::Object EBMIJAAKMMH; // 0x0
		// static const ::System::Object KNANFOKNIAC; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::EBHKOMEILOJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EBHKOMEILOJ*))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBHKOMEILOJ_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::EBHKOMEILOJ*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::EBHKOMEILOJ*>*(*)())((::PBYTE)hIl2Cpp + EBHKOMEILOJ_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::EBHKOMEILOJ* Clone()
		{
			return ((::EBHKOMEILOJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::UInt32 FFPAHEBJIKK()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_FFPAHEBJIKK_OFFSET))(this);
		}

		::System::Void OHEBFCPLMGF(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_OHEBFCPLMGF_OFFSET))(this, a1);
		}

		::Proto::ItemList* CPCEGCCEMIM()
		{
			return ((::Proto::ItemList*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_CPCEGCCEMIM_OFFSET))(this);
		}

		::System::Void FJOCHFMKIKP(::Proto::ItemList* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemList*))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_FJOCHFMKIKP_OFFSET))(this, a1);
		}

		::System::UInt32 OCBNOILPFND()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_OCBNOILPFND_OFFSET))(this);
		}

		::System::Void MDHAAOHJAGG(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_MDHAAOHJAGG_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::EBHKOMEILOJ* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::EBHKOMEILOJ*))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::EBHKOMEILOJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EBHKOMEILOJ*))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + EBHKOMEILOJ_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
