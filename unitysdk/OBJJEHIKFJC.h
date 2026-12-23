#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LCIKABPABHK;
class OBJJEHIKFJC;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define OBJJEHIKFJC_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0x1FF6AF40)
#define OBJJEHIKFJC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF6B490)
#define OBJJEHIKFJC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF6B830)
#define OBJJEHIKFJC_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF6AEA0)
#define OBJJEHIKFJC_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FF6AE10)
#define OBJJEHIKFJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF6AE00)
#define OBJJEHIKFJC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1FF6B100)
#define OBJJEHIKFJC_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF6AF80)
#define OBJJEHIKFJC_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x1FF6AF70)
#define OBJJEHIKFJC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF6B280)
#define OBJJEHIKFJC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF6ADC0)
#define OBJJEHIKFJC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x1FF6B640)
#define OBJJEHIKFJC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF6B560)
#define OBJJEHIKFJC_OAJDGCDLFLL_OFFSET UNITYSDK_OFFSET(0x1FF6AF50)
#define OBJJEHIKFJC_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x1FF6AF60)
#define OBJJEHIKFJC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF6ADF0)
#define OBJJEHIKFJC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF6B350)
#define OBJJEHIKFJC_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF6B3B0)

inline static constexpr unsigned int OBJJEHIKFJC_TypeDefinitionIndex = 29247;

	class OBJJEHIKFJC : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::LCIKABPABHK* CMDGAIOLHKP; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::MessageParser_1<::OBJJEHIKFJC*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::OBJJEHIKFJC*>**)UnitySDK::FromName("", "OBJJEHIKFJC")->GetStaticField(0x62360);
		}

		// static const ::System::Object BFJOJJHJAIJ; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::OBJJEHIKFJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OBJJEHIKFJC*))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBJJEHIKFJC_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::OBJJEHIKFJC*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::OBJJEHIKFJC*>*(*)())((::PBYTE)hIl2Cpp + OBJJEHIKFJC_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::OBJJEHIKFJC* Clone()
		{
			return ((::OBJJEHIKFJC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_CLONE_OFFSET))(this);
		}

		::LCIKABPABHK* ANALOEDDDHD()
		{
			return ((::LCIKABPABHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_ANALOEDDDHD_OFFSET))(this);
		}

		::System::Void OAJDGCDLFLL(::LCIKABPABHK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LCIKABPABHK*))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_OAJDGCDLFLL_OFFSET))(this, a1);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::OBJJEHIKFJC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OBJJEHIKFJC*))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::OBJJEHIKFJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OBJJEHIKFJC*))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + OBJJEHIKFJC_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
