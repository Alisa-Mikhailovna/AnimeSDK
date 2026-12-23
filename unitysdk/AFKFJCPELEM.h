#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AFKFJCPELEM;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define AFKFJCPELEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2029E0C0)
#define AFKFJCPELEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x2029E390)
#define AFKFJCPELEM_CLONE_OFFSET UNITYSDK_OFFSET(0x2029DD10)
#define AFKFJCPELEM_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2029DCE0)
#define AFKFJCPELEM_CTOR_OFFSET UNITYSDK_OFFSET(0x2029DCD0)
#define AFKFJCPELEM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2029DE80)
#define AFKFJCPELEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x2029DDA0)
#define AFKFJCPELEM_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x2029DD90)
#define AFKFJCPELEM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2029DF50)
#define AFKFJCPELEM_GNDBNPHHBKK_OFFSET UNITYSDK_OFFSET(0x2029DD70)
#define AFKFJCPELEM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2029DC90)
#define AFKFJCPELEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2029E210)
#define AFKFJCPELEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2029E1D0)
#define AFKFJCPELEM_NIIDNCJHHOG_OFFSET UNITYSDK_OFFSET(0x2029DD60)
#define AFKFJCPELEM_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x2029DD80)
#define AFKFJCPELEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2029DCC0)
#define AFKFJCPELEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2029DF80)
#define AFKFJCPELEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x2029DFE0)

inline static constexpr unsigned int AFKFJCPELEM_TypeDefinitionIndex = 32376;

	class AFKFJCPELEM : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 NAEACGPKNNH; // 0x18
		::System::UInt32 FJPOJGHDFFI; // 0x1C
		static ::Google::Protobuf::MessageParser_1<::AFKFJCPELEM*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::AFKFJCPELEM*>**)UnitySDK::FromName("", "AFKFJCPELEM")->GetStaticField(0x26E80);
		}

		// static const ::System::Object FJAFDPJAHOP; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKFJCPELEM_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::AFKFJCPELEM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AFKFJCPELEM*))((::PBYTE)hIl2Cpp + AFKFJCPELEM_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFKFJCPELEM_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::AFKFJCPELEM*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::AFKFJCPELEM*>*(*)())((::PBYTE)hIl2Cpp + AFKFJCPELEM_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKFJCPELEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::AFKFJCPELEM* Clone()
		{
			return ((::AFKFJCPELEM*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKFJCPELEM_CLONE_OFFSET))(this);
		}

		::System::UInt32 NIIDNCJHHOG()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKFJCPELEM_NIIDNCJHHOG_OFFSET))(this);
		}

		::System::Void GNDBNPHHBKK(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AFKFJCPELEM_GNDBNPHHBKK_OFFSET))(this, a1);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKFJCPELEM_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AFKFJCPELEM_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AFKFJCPELEM_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::AFKFJCPELEM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AFKFJCPELEM*))((::PBYTE)hIl2Cpp + AFKFJCPELEM_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKFJCPELEM_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKFJCPELEM_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + AFKFJCPELEM_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKFJCPELEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::AFKFJCPELEM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AFKFJCPELEM*))((::PBYTE)hIl2Cpp + AFKFJCPELEM_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + AFKFJCPELEM_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
