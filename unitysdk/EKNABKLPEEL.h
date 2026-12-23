#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCMEILLLKBD.h"
#include "unitysdk/System/Object.h"
class EKNABKLPEEL;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define EKNABKLPEEL_APPPOHDNCFL_OFFSET UNITYSDK_OFFSET(0x20479980)
#define EKNABKLPEEL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20479CF0)
#define EKNABKLPEEL_CCTOR_OFFSET UNITYSDK_OFFSET(0x2047A000)
#define EKNABKLPEEL_CLONE_OFFSET UNITYSDK_OFFSET(0x204798E0)
#define EKNABKLPEEL_CTOR_1_OFFSET UNITYSDK_OFFSET(0x204798B0)
#define EKNABKLPEEL_CTOR_OFFSET UNITYSDK_OFFSET(0x204798A0)
#define EKNABKLPEEL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20479AA0)
#define EKNABKLPEEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20479990)
#define EKNABKLPEEL_GEJCIBDMEAI_OFFSET UNITYSDK_OFFSET(0x20479960)
#define EKNABKLPEEL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20479B70)
#define EKNABKLPEEL_IIILLEPDBCJ_OFFSET UNITYSDK_OFFSET(0x20479970)
#define EKNABKLPEEL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20479830)
#define EKNABKLPEEL_LEOIKMGFIDI_OFFSET UNITYSDK_OFFSET(0x20479950)
#define EKNABKLPEEL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20479E80)
#define EKNABKLPEEL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20479E40)
#define EKNABKLPEEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20479890)
#define EKNABKLPEEL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20479BA0)
#define EKNABKLPEEL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20479C00)

inline static constexpr unsigned int EKNABKLPEEL_TypeDefinitionIndex = 26394;

	class EKNABKLPEEL : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 PPNELLDGNPC; // 0x18
		::HCMEILLLKBD BENHLEOFBOP; // 0x1C
		static ::Google::Protobuf::MessageParser_1<::EKNABKLPEEL*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::EKNABKLPEEL*>**)UnitySDK::FromName("", "EKNABKLPEEL")->GetStaticField(0x39460);
		}

		// static const ::System::Object BDFNHMIABLK; // 0x0
		// static const ::System::Object GLIJLPOGDAK; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNABKLPEEL_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::EKNABKLPEEL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKNABKLPEEL*))((::PBYTE)hIl2Cpp + EKNABKLPEEL_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EKNABKLPEEL_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::EKNABKLPEEL*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::EKNABKLPEEL*>*(*)())((::PBYTE)hIl2Cpp + EKNABKLPEEL_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNABKLPEEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::EKNABKLPEEL* Clone()
		{
			return ((::EKNABKLPEEL*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNABKLPEEL_CLONE_OFFSET))(this);
		}

		::HCMEILLLKBD LEOIKMGFIDI()
		{
			return ((::HCMEILLLKBD(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNABKLPEEL_LEOIKMGFIDI_OFFSET))(this);
		}

		::System::Void GEJCIBDMEAI(::HCMEILLLKBD a1)
		{
			return ((::System::Void(*)(::PVOID, ::HCMEILLLKBD))((::PBYTE)hIl2Cpp + EKNABKLPEEL_GEJCIBDMEAI_OFFSET))(this, a1);
		}

		::System::UInt32 IIILLEPDBCJ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNABKLPEEL_IIILLEPDBCJ_OFFSET))(this);
		}

		::System::Void APPPOHDNCFL(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EKNABKLPEEL_APPPOHDNCFL_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EKNABKLPEEL_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::EKNABKLPEEL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::EKNABKLPEEL*))((::PBYTE)hIl2Cpp + EKNABKLPEEL_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNABKLPEEL_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNABKLPEEL_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + EKNABKLPEEL_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNABKLPEEL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::EKNABKLPEEL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKNABKLPEEL*))((::PBYTE)hIl2Cpp + EKNABKLPEEL_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + EKNABKLPEEL_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
