#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NAODPHAPKOA;
class OGEIHMPCFKA;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define OGEIHMPCFKA_APPPOHDNCFL_OFFSET UNITYSDK_OFFSET(0x1FFBC0F0)
#define OGEIHMPCFKA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FFBC630)
#define OGEIHMPCFKA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFBCA50)
#define OGEIHMPCFKA_CLONE_OFFSET UNITYSDK_OFFSET(0x1FFBC090)
#define OGEIHMPCFKA_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FFBBFD0)
#define OGEIHMPCFKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FFBBF80)
#define OGEIHMPCFKA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1FFBC2C0)
#define OGEIHMPCFKA_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FFBC130)
#define OGEIHMPCFKA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FFBC3F0)
#define OGEIHMPCFKA_GLPGMDEGLEN_OFFSET UNITYSDK_OFFSET(0x1FFBC120)
#define OGEIHMPCFKA_IIILLEPDBCJ_OFFSET UNITYSDK_OFFSET(0x1FFBC0E0)
#define OGEIHMPCFKA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FFBBF10)
#define OGEIHMPCFKA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x1FFBC860)
#define OGEIHMPCFKA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FFBC7B0)
#define OGEIHMPCFKA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FFBBF70)
#define OGEIHMPCFKA_PKFCDNFPPEK_OFFSET UNITYSDK_OFFSET(0x1FFBC110)
#define OGEIHMPCFKA_PLNCKLJOJME_OFFSET UNITYSDK_OFFSET(0x1FFBC100)
#define OGEIHMPCFKA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FFBC460)
#define OGEIHMPCFKA_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FFBC4C0)

inline static constexpr unsigned int OGEIHMPCFKA_TypeDefinitionIndex = 31324;

	class OGEIHMPCFKA : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::NAODPHAPKOA*>* JPBEBBGOHJO; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::UInt32 PPNELLDGNPC; // 0x20
		::System::UInt32 LCOIIMGPOBE; // 0x24
		static ::Google::Protobuf::FieldCodec_1<::NAODPHAPKOA*>** StaticGet_IHJKNLBFKLG()
		{
			return (::Google::Protobuf::FieldCodec_1<::NAODPHAPKOA*>**)UnitySDK::FromName("", "OGEIHMPCFKA")->GetStaticField(0x9FE0);
		}

		static ::Google::Protobuf::MessageParser_1<::OGEIHMPCFKA*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::OGEIHMPCFKA*>**)UnitySDK::FromName("", "OGEIHMPCFKA")->GetStaticField(0x9FE8);
		}

		// static const ::System::Object GLIJLPOGDAK; // 0x0
		// static const ::System::Object FMIPKDJBPDG; // 0x0
		// static const ::System::Object CJPOHPBFLDB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::OGEIHMPCFKA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OGEIHMPCFKA*))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGEIHMPCFKA_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::OGEIHMPCFKA*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::OGEIHMPCFKA*>*(*)())((::PBYTE)hIl2Cpp + OGEIHMPCFKA_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::OGEIHMPCFKA* Clone()
		{
			return ((::OGEIHMPCFKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_CLONE_OFFSET))(this);
		}

		::System::UInt32 IIILLEPDBCJ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_IIILLEPDBCJ_OFFSET))(this);
		}

		::System::Void APPPOHDNCFL(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_APPPOHDNCFL_OFFSET))(this, a1);
		}

		::System::UInt32 PLNCKLJOJME()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_PLNCKLJOJME_OFFSET))(this);
		}

		::System::Void PKFCDNFPPEK(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_PKFCDNFPPEK_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::NAODPHAPKOA*>* GLPGMDEGLEN()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::NAODPHAPKOA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_GLPGMDEGLEN_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::OGEIHMPCFKA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OGEIHMPCFKA*))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::OGEIHMPCFKA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OGEIHMPCFKA*))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + OGEIHMPCFKA_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
