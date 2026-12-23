#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PIIJEIADMFP;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PIIJEIADMFP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200E3700)
#define PIIJEIADMFP_CCTOR_OFFSET UNITYSDK_OFFSET(0x200E38C0)
#define PIIJEIADMFP_CLONE_OFFSET UNITYSDK_OFFSET(0x200E32E0)
#define PIIJEIADMFP_CTOR_1_OFFSET UNITYSDK_OFFSET(0x200E32B0)
#define PIIJEIADMFP_CTOR_OFFSET UNITYSDK_OFFSET(0x200E32A0)
#define PIIJEIADMFP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x200E3430)
#define PIIJEIADMFP_EQUALS_OFFSET UNITYSDK_OFFSET(0x200E3350)
#define PIIJEIADMFP_GAMLKMACBMM_OFFSET UNITYSDK_OFFSET(0x200E3340)
#define PIIJEIADMFP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200E35B0)
#define PIIJEIADMFP_JAOGMIILEMI_OFFSET UNITYSDK_OFFSET(0x200E3330)
#define PIIJEIADMFP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200E3260)
#define PIIJEIADMFP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x200E3760)
#define PIIJEIADMFP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200E3730)
#define PIIJEIADMFP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200E3290)
#define PIIJEIADMFP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200E35E0)
#define PIIJEIADMFP_WRITETO_OFFSET UNITYSDK_OFFSET(0x200E3640)

inline static constexpr unsigned int PIIJEIADMFP_TypeDefinitionIndex = 28406;

	class PIIJEIADMFP : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::Boolean FGCKDHMBBDD; // 0x18
		static ::Google::Protobuf::MessageParser_1<::PIIJEIADMFP*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::PIIJEIADMFP*>**)UnitySDK::FromName("", "PIIJEIADMFP")->GetStaticField(0x1DE50);
		}

		// static const ::System::Object IOGAGGHOKKN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIJEIADMFP_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::PIIJEIADMFP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PIIJEIADMFP*))((::PBYTE)hIl2Cpp + PIIJEIADMFP_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIIJEIADMFP_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::PIIJEIADMFP*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::PIIJEIADMFP*>*(*)())((::PBYTE)hIl2Cpp + PIIJEIADMFP_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIJEIADMFP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::PIIJEIADMFP* Clone()
		{
			return ((::PIIJEIADMFP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIJEIADMFP_CLONE_OFFSET))(this);
		}

		::System::Boolean JAOGMIILEMI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIJEIADMFP_JAOGMIILEMI_OFFSET))(this);
		}

		::System::Void GAMLKMACBMM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PIIJEIADMFP_GAMLKMACBMM_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PIIJEIADMFP_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::PIIJEIADMFP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::PIIJEIADMFP*))((::PBYTE)hIl2Cpp + PIIJEIADMFP_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIJEIADMFP_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIJEIADMFP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PIIJEIADMFP_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIJEIADMFP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::PIIJEIADMFP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PIIJEIADMFP*))((::PBYTE)hIl2Cpp + PIIJEIADMFP_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PIIJEIADMFP_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
