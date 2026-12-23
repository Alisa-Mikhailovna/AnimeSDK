#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ABCMHMIHJBO;
class BGCOEFMFEHA;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define BGCOEFMFEHA_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0x1FE98B30)
#define BGCOEFMFEHA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FE99000)
#define BGCOEFMFEHA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE992F0)
#define BGCOEFMFEHA_CLONE_OFFSET UNITYSDK_OFFSET(0x1FE98AB0)
#define BGCOEFMFEHA_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FE98A40)
#define BGCOEFMFEHA_CTOR_OFFSET UNITYSDK_OFFSET(0x20BFEA20)
#define BGCOEFMFEHA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1FE98CF0)
#define BGCOEFMFEHA_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE98B70)
#define BGCOEFMFEHA_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x1FE98B60)
#define BGCOEFMFEHA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE98E70)
#define BGCOEFMFEHA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20BFE9E0)
#define BGCOEFMFEHA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x1FE99150)
#define BGCOEFMFEHA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FE990D0)
#define BGCOEFMFEHA_OAJDGCDLFLL_OFFSET UNITYSDK_OFFSET(0x1FE98B40)
#define BGCOEFMFEHA_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x1FE98B50)
#define BGCOEFMFEHA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20BFEA10)
#define BGCOEFMFEHA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE98EC0)
#define BGCOEFMFEHA_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FE98F20)

inline static constexpr unsigned int BGCOEFMFEHA_TypeDefinitionIndex = 27720;

	class BGCOEFMFEHA : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::ABCMHMIHJBO* CMDGAIOLHKP; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::MessageParser_1<::BGCOEFMFEHA*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::BGCOEFMFEHA*>**)UnitySDK::FromName("", "BGCOEFMFEHA")->GetStaticField(0x3EB40);
		}

		// static const ::System::Object BFJOJJHJAIJ; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::BGCOEFMFEHA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BGCOEFMFEHA*))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGCOEFMFEHA_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::BGCOEFMFEHA*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::BGCOEFMFEHA*>*(*)())((::PBYTE)hIl2Cpp + BGCOEFMFEHA_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::BGCOEFMFEHA* Clone()
		{
			return ((::BGCOEFMFEHA*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_CLONE_OFFSET))(this);
		}

		::ABCMHMIHJBO* ANALOEDDDHD()
		{
			return ((::ABCMHMIHJBO*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_ANALOEDDDHD_OFFSET))(this);
		}

		::System::Void OAJDGCDLFLL(::ABCMHMIHJBO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ABCMHMIHJBO*))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_OAJDGCDLFLL_OFFSET))(this, a1);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::BGCOEFMFEHA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BGCOEFMFEHA*))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::BGCOEFMFEHA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BGCOEFMFEHA*))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + BGCOEFMFEHA_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
