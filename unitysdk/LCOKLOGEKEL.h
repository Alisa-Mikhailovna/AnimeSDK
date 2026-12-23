#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BJLNEBBMMOE;
class DCDMPLJNBJC;
class FBBOKKLGKGL;
class GKHFFKMFMEN;
class JGMDJIENFFH;
class LCOKLOGEKEL;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define LCOKLOGEKEL_CAHOOLNGNGC_OFFSET UNITYSDK_OFFSET(0x20B0BE70)
#define LCOKLOGEKEL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B0C570)
#define LCOKLOGEKEL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B0CAD0)
#define LCOKLOGEKEL_CLONE_OFFSET UNITYSDK_OFFSET(0x20B0BDB0)
#define LCOKLOGEKEL_CMEOBBKFNNJ_OFFSET UNITYSDK_OFFSET(0x20B0BE00)
#define LCOKLOGEKEL_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20B0BC20)
#define LCOKLOGEKEL_CTOR_OFFSET UNITYSDK_OFFSET(0x20B0BC10)
#define LCOKLOGEKEL_DMHPHHNELOM_OFFSET UNITYSDK_OFFSET(0x20B0BE80)
#define LCOKLOGEKEL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20B0BED0)
#define LCOKLOGEKEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B0BEA0)
#define LCOKLOGEKEL_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20B0BE30)
#define LCOKLOGEKEL_FANHMLEMMFM_OFFSET UNITYSDK_OFFSET(0x20B0BDF0)
#define LCOKLOGEKEL_FHJBPBLPEEI_OFFSET UNITYSDK_OFFSET(0x20B0BE10)
#define LCOKLOGEKEL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B0C1C0)
#define LCOKLOGEKEL_HNLACCKBIAJ_OFFSET UNITYSDK_OFFSET(0x20B0BE90)
#define LCOKLOGEKEL_IHEEFDAIDCL_OFFSET UNITYSDK_OFFSET(0x20B0BDE0)
#define LCOKLOGEKEL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B0BBD0)
#define LCOKLOGEKEL_KIEOAHHCNHE_OFFSET UNITYSDK_OFFSET(0x20B0BE40)
#define LCOKLOGEKEL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20B0C970)
#define LCOKLOGEKEL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B0C720)
#define LCOKLOGEKEL_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20B0BE20)
#define LCOKLOGEKEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B0BC00)
#define LCOKLOGEKEL_PEKLDBKHJGB_OFFSET UNITYSDK_OFFSET(0x20B0BE50)
#define LCOKLOGEKEL_PMEPCDDBNMP_OFFSET UNITYSDK_OFFSET(0x20B0BE60)
#define LCOKLOGEKEL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B0C2C0)
#define LCOKLOGEKEL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B0C320)

inline static constexpr unsigned int LCOKLOGEKEL_TypeDefinitionIndex = 35505;

	class LCOKLOGEKEL : public ::System::Object
	{
	public:
		::DCDMPLJNBJC* ALEDKJDAFAI; // 0x10
		::JGMDJIENFFH* GFLOLPAHOPI; // 0x18
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
		::BJLNEBBMMOE* DCKPAGEOMEP; // 0x28
		::GKHFFKMFMEN* LEJDDCCJECN; // 0x30
		::FBBOKKLGKGL* MKLAAPCMKFE; // 0x38
		::System::UInt32 NAEACGPKNNH; // 0x40
		static ::Google::Protobuf::MessageParser_1<::LCOKLOGEKEL*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::LCOKLOGEKEL*>**)UnitySDK::FromName("", "LCOKLOGEKEL")->GetStaticField(0xF930);
		}

		// static const ::System::Object ALFGDKHPMMK; // 0x0
		// static const ::System::Object HDNLPMKOAHC; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object LBGCPKBDFMD; // 0x0
		// static const ::System::Object HKNGFLELNCK; // 0x0
		// static const ::System::Object MHJJKNFMOAF; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LCOKLOGEKEL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LCOKLOGEKEL*))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCOKLOGEKEL_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::LCOKLOGEKEL*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::LCOKLOGEKEL*>*(*)())((::PBYTE)hIl2Cpp + LCOKLOGEKEL_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::LCOKLOGEKEL* Clone()
		{
			return ((::LCOKLOGEKEL*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_CLONE_OFFSET))(this);
		}

		::DCDMPLJNBJC* IHEEFDAIDCL()
		{
			return ((::DCDMPLJNBJC*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_IHEEFDAIDCL_OFFSET))(this);
		}

		::System::Void FANHMLEMMFM(::DCDMPLJNBJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DCDMPLJNBJC*))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_FANHMLEMMFM_OFFSET))(this, a1);
		}

		::GKHFFKMFMEN* CMEOBBKFNNJ()
		{
			return ((::GKHFFKMFMEN*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_CMEOBBKFNNJ_OFFSET))(this);
		}

		::System::Void FHJBPBLPEEI(::GKHFFKMFMEN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GKHFFKMFMEN*))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_FHJBPBLPEEI_OFFSET))(this, a1);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::JGMDJIENFFH* KIEOAHHCNHE()
		{
			return ((::JGMDJIENFFH*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_KIEOAHHCNHE_OFFSET))(this);
		}

		::System::Void PEKLDBKHJGB(::JGMDJIENFFH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JGMDJIENFFH*))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_PEKLDBKHJGB_OFFSET))(this, a1);
		}

		::FBBOKKLGKGL* PMEPCDDBNMP()
		{
			return ((::FBBOKKLGKGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_PMEPCDDBNMP_OFFSET))(this);
		}

		::System::Void CAHOOLNGNGC(::FBBOKKLGKGL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FBBOKKLGKGL*))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_CAHOOLNGNGC_OFFSET))(this, a1);
		}

		::BJLNEBBMMOE* DMHPHHNELOM()
		{
			return ((::BJLNEBBMMOE*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_DMHPHHNELOM_OFFSET))(this);
		}

		::System::Void HNLACCKBIAJ(::BJLNEBBMMOE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BJLNEBBMMOE*))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_HNLACCKBIAJ_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::LCOKLOGEKEL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCOKLOGEKEL*))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::LCOKLOGEKEL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LCOKLOGEKEL*))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LCOKLOGEKEL_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
