#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ALBOKFLDIIH;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define ALBOKFLDIIH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206888D0)
#define ALBOKFLDIIH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20688B30)
#define ALBOKFLDIIH_CLONE_OFFSET UNITYSDK_OFFSET(0x206884E0)
#define ALBOKFLDIIH_CMFGFDOOFFI_OFFSET UNITYSDK_OFFSET(0x20688550)
#define ALBOKFLDIIH_CTOR_1_OFFSET UNITYSDK_OFFSET(0x206884A0)
#define ALBOKFLDIIH_CTOR_OFFSET UNITYSDK_OFFSET(0x20688490)
#define ALBOKFLDIIH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20688650)
#define ALBOKFLDIIH_EQUALS_OFFSET UNITYSDK_OFFSET(0x20688570)
#define ALBOKFLDIIH_FDMJPNPGFMP_OFFSET UNITYSDK_OFFSET(0x20688530)
#define ALBOKFLDIIH_FOKJAPODECN_OFFSET UNITYSDK_OFFSET(0x20688540)
#define ALBOKFLDIIH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20688730)
#define ALBOKFLDIIH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20688450)
#define ALBOKFLDIIH_MEIGHCDGBDI_OFFSET UNITYSDK_OFFSET(0x20688560)
#define ALBOKFLDIIH_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x206889B0)
#define ALBOKFLDIIH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20688970)
#define ALBOKFLDIIH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20688480)
#define ALBOKFLDIIH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20688760)
#define ALBOKFLDIIH_WRITETO_OFFSET UNITYSDK_OFFSET(0x206887C0)

inline static constexpr unsigned int ALBOKFLDIIH_TypeDefinitionIndex = 35139;

	class ALBOKFLDIIH : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::Boolean BJJIDCJCOAN; // 0x18
		::System::Byte _padding0[0x3];
		::System::UInt32 DNKADAFBILN; // 0x1C
		static ::Google::Protobuf::MessageParser_1<::ALBOKFLDIIH*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::ALBOKFLDIIH*>**)UnitySDK::FromName("", "ALBOKFLDIIH")->GetStaticField(0x2DB40);
		}

		// static const ::System::Object HKEKJPMLKCP; // 0x0
		// static const ::System::Object AOEBNCAILPJ; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::ALBOKFLDIIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ALBOKFLDIIH*))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALBOKFLDIIH_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::ALBOKFLDIIH*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::ALBOKFLDIIH*>*(*)())((::PBYTE)hIl2Cpp + ALBOKFLDIIH_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::ALBOKFLDIIH* Clone()
		{
			return ((::ALBOKFLDIIH*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_CLONE_OFFSET))(this);
		}

		::System::Boolean FDMJPNPGFMP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_FDMJPNPGFMP_OFFSET))(this);
		}

		::System::Void FOKJAPODECN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_FOKJAPODECN_OFFSET))(this, a1);
		}

		::System::UInt32 CMFGFDOOFFI()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_CMFGFDOOFFI_OFFSET))(this);
		}

		::System::Void MEIGHCDGBDI(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_MEIGHCDGBDI_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::ALBOKFLDIIH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::ALBOKFLDIIH*))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::ALBOKFLDIIH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ALBOKFLDIIH*))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + ALBOKFLDIIH_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
