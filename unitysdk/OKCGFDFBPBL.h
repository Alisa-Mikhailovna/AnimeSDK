#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BEBNHPCBMPF;
class OKCGFDFBPBL;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define OKCGFDFBPBL_APGAFOCMJBE_OFFSET UNITYSDK_OFFSET(0x20000BF0)
#define OKCGFDFBPBL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20001210)
#define OKCGFDFBPBL_CCTOR_OFFSET UNITYSDK_OFFSET(0x200015B0)
#define OKCGFDFBPBL_CLONE_OFFSET UNITYSDK_OFFSET(0x20000BB0)
#define OKCGFDFBPBL_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20000A80)
#define OKCGFDFBPBL_CTOR_OFFSET UNITYSDK_OFFSET(0x20000A40)
#define OKCGFDFBPBL_EGDPNEFBEOG_OFFSET UNITYSDK_OFFSET(0x20000BE0)
#define OKCGFDFBPBL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20000E00)
#define OKCGFDFBPBL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20000C10)
#define OKCGFDFBPBL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20000FD0)
#define OKCGFDFBPBL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20000A00)
#define OKCGFDFBPBL_LJLOCHIIGOL_OFFSET UNITYSDK_OFFSET(0x20000C00)
#define OKCGFDFBPBL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x200013D0)
#define OKCGFDFBPBL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200012F0)
#define OKCGFDFBPBL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20000A30)
#define OKCGFDFBPBL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20001090)
#define OKCGFDFBPBL_WRITETO_OFFSET UNITYSDK_OFFSET(0x200010F0)

inline static constexpr unsigned int OKCGFDFBPBL_TypeDefinitionIndex = 34198;

	class OKCGFDFBPBL : public ::System::Object
	{
	public:
		::BEBNHPCBMPF* PCJBBGHCFFL; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::Google::Protobuf::Collections::RepeatedField_1<::BEBNHPCBMPF*>* KDEGICPJFEE; // 0x20
		static ::Google::Protobuf::FieldCodec_1<::BEBNHPCBMPF*>** StaticGet_PMJHGPICIPN()
		{
			return (::Google::Protobuf::FieldCodec_1<::BEBNHPCBMPF*>**)UnitySDK::FromName("", "OKCGFDFBPBL")->GetStaticField(0x6E120);
		}

		static ::Google::Protobuf::MessageParser_1<::OKCGFDFBPBL*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::OKCGFDFBPBL*>**)UnitySDK::FromName("", "OKCGFDFBPBL")->GetStaticField(0x6E128);
		}

		// static const ::System::Object MBFENECIBMP; // 0x0
		// static const ::System::Object AMHDNHGPAJH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::OKCGFDFBPBL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OKCGFDFBPBL*))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKCGFDFBPBL_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::OKCGFDFBPBL*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::OKCGFDFBPBL*>*(*)())((::PBYTE)hIl2Cpp + OKCGFDFBPBL_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::OKCGFDFBPBL* Clone()
		{
			return ((::OKCGFDFBPBL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::BEBNHPCBMPF*>* EGDPNEFBEOG()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::BEBNHPCBMPF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_EGDPNEFBEOG_OFFSET))(this);
		}

		::BEBNHPCBMPF* APGAFOCMJBE()
		{
			return ((::BEBNHPCBMPF*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_APGAFOCMJBE_OFFSET))(this);
		}

		::System::Void LJLOCHIIGOL(::BEBNHPCBMPF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEBNHPCBMPF*))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_LJLOCHIIGOL_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::OKCGFDFBPBL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OKCGFDFBPBL*))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::OKCGFDFBPBL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OKCGFDFBPBL*))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + OKCGFDFBPBL_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
