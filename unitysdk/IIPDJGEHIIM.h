#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GNMCIEPEBPK;
class IIPDJGEHIIM;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define IIPDJGEHIIM_AENLBGLIBJL_OFFSET UNITYSDK_OFFSET(0x2086B830)
#define IIPDJGEHIIM_AIMMOANBDCA_OFFSET UNITYSDK_OFFSET(0x2086B840)
#define IIPDJGEHIIM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2086BC80)
#define IIPDJGEHIIM_CCTOR_OFFSET UNITYSDK_OFFSET(0x2086C150)
#define IIPDJGEHIIM_CLONE_OFFSET UNITYSDK_OFFSET(0x2086B710)
#define IIPDJGEHIIM_CPCEGCCEMIM_OFFSET UNITYSDK_OFFSET(0x2086B810)
#define IIPDJGEHIIM_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2086B680)
#define IIPDJGEHIIM_CTOR_OFFSET UNITYSDK_OFFSET(0x2086B670)
#define IIPDJGEHIIM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2086B8D0)
#define IIPDJGEHIIM_EQUALS_OFFSET UNITYSDK_OFFSET(0x2086B850)
#define IIPDJGEHIIM_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x2086B7E0)
#define IIPDJGEHIIM_FJOCHFMKIKP_OFFSET UNITYSDK_OFFSET(0x2086B820)
#define IIPDJGEHIIM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2086B9E0)
#define IIPDJGEHIIM_GNKDGCKMCIM_OFFSET UNITYSDK_OFFSET(0x2086B7B0)
#define IIPDJGEHIIM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2086B630)
#define IIPDJGEHIIM_LKBKNGLMAMN_OFFSET UNITYSDK_OFFSET(0x2086B7F0)
#define IIPDJGEHIIM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2086BFE0)
#define IIPDJGEHIIM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2086BEC0)
#define IIPDJGEHIIM_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x2086B7D0)
#define IIPDJGEHIIM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2086B660)
#define IIPDJGEHIIM_PEMFMJGHPLL_OFFSET UNITYSDK_OFFSET(0x2086B7C0)
#define IIPDJGEHIIM_PNJCLMCJHBE_OFFSET UNITYSDK_OFFSET(0x2086B800)
#define IIPDJGEHIIM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2086BA30)
#define IIPDJGEHIIM_WRITETO_OFFSET UNITYSDK_OFFSET(0x2086BA90)

inline static constexpr unsigned int IIPDJGEHIIM_TypeDefinitionIndex = 33524;

	class IIPDJGEHIIM : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::GNMCIEPEBPK* JDAFJANAEBG; // 0x18
		::System::UInt32 HJPCMINMFBI; // 0x20
		::System::UInt32 NAEACGPKNNH; // 0x24
		::System::UInt32 ACDLLCLBIND; // 0x28
		::System::UInt32 LJDBCGPFFDH; // 0x2C
		static ::Google::Protobuf::MessageParser_1<::IIPDJGEHIIM*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::IIPDJGEHIIM*>**)UnitySDK::FromName("", "IIPDJGEHIIM")->GetStaticField(0x367D0);
		}

		// static const ::System::Object JMEKEJMJFPK; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object ACLGGLDCAEC; // 0x0
		// static const ::System::Object EBMIJAAKMMH; // 0x0
		// static const ::System::Object KOEOEHIMOEI; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::IIPDJGEHIIM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IIPDJGEHIIM*))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIPDJGEHIIM_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::IIPDJGEHIIM*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::IIPDJGEHIIM*>*(*)())((::PBYTE)hIl2Cpp + IIPDJGEHIIM_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::IIPDJGEHIIM* Clone()
		{
			return ((::IIPDJGEHIIM*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_CLONE_OFFSET))(this);
		}

		::System::UInt32 GNKDGCKMCIM()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_GNKDGCKMCIM_OFFSET))(this);
		}

		::System::Void PEMFMJGHPLL(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_PEMFMJGHPLL_OFFSET))(this, a1);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::UInt32 LKBKNGLMAMN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_LKBKNGLMAMN_OFFSET))(this);
		}

		::System::Void PNJCLMCJHBE(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_PNJCLMCJHBE_OFFSET))(this, a1);
		}

		::GNMCIEPEBPK* CPCEGCCEMIM()
		{
			return ((::GNMCIEPEBPK*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_CPCEGCCEMIM_OFFSET))(this);
		}

		::System::Void FJOCHFMKIKP(::GNMCIEPEBPK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GNMCIEPEBPK*))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_FJOCHFMKIKP_OFFSET))(this, a1);
		}

		::System::UInt32 AENLBGLIBJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_AENLBGLIBJL_OFFSET))(this);
		}

		::System::Void AIMMOANBDCA(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_AIMMOANBDCA_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::IIPDJGEHIIM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::IIPDJGEHIIM*))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::IIPDJGEHIIM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IIPDJGEHIIM*))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + IIPDJGEHIIM_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
