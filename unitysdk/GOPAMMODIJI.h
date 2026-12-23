#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GOPAMMODIJI;
class HBBPNKMJFBF;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define GOPAMMODIJI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206D8B70)
#define GOPAMMODIJI_CCTOR_OFFSET UNITYSDK_OFFSET(0x206D8EA0)
#define GOPAMMODIJI_CLONE_OFFSET UNITYSDK_OFFSET(0x206D8600)
#define GOPAMMODIJI_CTOR_1_OFFSET UNITYSDK_OFFSET(0x206D8570)
#define GOPAMMODIJI_CTOR_OFFSET UNITYSDK_OFFSET(0x206D8560)
#define GOPAMMODIJI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x206D8860)
#define GOPAMMODIJI_EQUALS_OFFSET UNITYSDK_OFFSET(0x206D86E0)
#define GOPAMMODIJI_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x206D86D0)
#define GOPAMMODIJI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206D89E0)
#define GOPAMMODIJI_IEFDHCFLLOH_OFFSET UNITYSDK_OFFSET(0x206D86A0)
#define GOPAMMODIJI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206D8520)
#define GOPAMMODIJI_KMMFKMOCBHN_OFFSET UNITYSDK_OFFSET(0x206D86B0)
#define GOPAMMODIJI_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x206D8CE0)
#define GOPAMMODIJI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206D8C40)
#define GOPAMMODIJI_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x206D86C0)
#define GOPAMMODIJI_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206D8550)
#define GOPAMMODIJI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206D8A30)
#define GOPAMMODIJI_WRITETO_OFFSET UNITYSDK_OFFSET(0x206D8A90)

inline static constexpr unsigned int GOPAMMODIJI_TypeDefinitionIndex = 29264;

	class GOPAMMODIJI : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::HBBPNKMJFBF* BEBJBEFEKLL; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::MessageParser_1<::GOPAMMODIJI*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::GOPAMMODIJI*>**)UnitySDK::FromName("", "GOPAMMODIJI")->GetStaticField(0x8BB0);
		}

		// static const ::System::Object DLDNDKFHNHI; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPAMMODIJI_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::GOPAMMODIJI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GOPAMMODIJI*))((::PBYTE)hIl2Cpp + GOPAMMODIJI_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOPAMMODIJI_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::GOPAMMODIJI*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::GOPAMMODIJI*>*(*)())((::PBYTE)hIl2Cpp + GOPAMMODIJI_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPAMMODIJI_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::GOPAMMODIJI* Clone()
		{
			return ((::GOPAMMODIJI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPAMMODIJI_CLONE_OFFSET))(this);
		}

		::HBBPNKMJFBF* IEFDHCFLLOH()
		{
			return ((::HBBPNKMJFBF*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPAMMODIJI_IEFDHCFLLOH_OFFSET))(this);
		}

		::System::Void KMMFKMOCBHN(::HBBPNKMJFBF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBBPNKMJFBF*))((::PBYTE)hIl2Cpp + GOPAMMODIJI_KMMFKMOCBHN_OFFSET))(this, a1);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPAMMODIJI_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GOPAMMODIJI_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOPAMMODIJI_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::GOPAMMODIJI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GOPAMMODIJI*))((::PBYTE)hIl2Cpp + GOPAMMODIJI_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPAMMODIJI_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPAMMODIJI_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GOPAMMODIJI_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPAMMODIJI_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::GOPAMMODIJI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GOPAMMODIJI*))((::PBYTE)hIl2Cpp + GOPAMMODIJI_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GOPAMMODIJI_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
