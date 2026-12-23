#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLFHMKMJNPK.h"
#include "unitysdk/NEMHKFFNDJO.h"
class PLAGENLANML;
namespace Google::Protobuf { class IMessage; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NCJELKLNHMF_BABGGLPLPEO_OFFSET UNITYSDK_OFFSET(0xCB82D90)
#define NCJELKLNHMF_CTOR_OFFSET UNITYSDK_OFFSET(0xCB82C70)
#define NCJELKLNHMF_DBJOBNOHHKE_OFFSET UNITYSDK_OFFSET(0xCB83650)
#define NCJELKLNHMF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB829D0)
#define NCJELKLNHMF_HBLNPMPEPHB_OFFSET UNITYSDK_OFFSET(0xCB83240)
#define NCJELKLNHMF_HCGIPLMMEIN_OFFSET UNITYSDK_OFFSET(0xCB83160)
#define NCJELKLNHMF_IBLAPCFDHGA_OFFSET UNITYSDK_OFFSET(0xCB834A0)
#define NCJELKLNHMF_IIBOOOLIEGD_OFFSET UNITYSDK_OFFSET(0xCB833F0)
#define NCJELKLNHMF_LIJHIPGDJLH_OFFSET UNITYSDK_OFFSET(0xCB82F80)
#define NCJELKLNHMF_NJDLDGCDDFK_OFFSET UNITYSDK_OFFSET(0xCB82E40)
#define NCJELKLNHMF_PBNOJJOKNAI_OFFSET UNITYSDK_OFFSET(0xCB82A20)

inline static constexpr unsigned int NCJELKLNHMF_TypeDefinitionIndex = 80064;

	class NCJELKLNHMF : public ::HLFHMKMJNPK
	{
	public:
		::PLAGENLANML* FKINCGODJEP; // 0x18
		::System::UInt64 NPFHJGKJADO; // 0x20
		::System::Void _ctor(::PLAGENLANML* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PLAGENLANML*))((::PBYTE)hIl2Cpp + NCJELKLNHMF_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJELKLNHMF_DISPOSE_OFFSET))(this);
		}

		::System::Boolean BABGGLPLPEO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJELKLNHMF_BABGGLPLPEO_OFFSET))(this);
		}

		::System::Void NJDLDGCDDFK(::System::UInt16 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + NCJELKLNHMF_NJDLDGCDDFK_OFFSET))(this, a1);
		}

		::System::Void LIJHIPGDJLH(::System::UInt16 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + NCJELKLNHMF_LIJHIPGDJLH_OFFSET))(this, a1);
		}

		::System::Boolean HCGIPLMMEIN(::System::UInt16 a1, ::Google::Protobuf::IMessage* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt16, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + NCJELKLNHMF_HCGIPLMMEIN_OFFSET))(this, a1, a2);
		}

		::System::Void HBLNPMPEPHB(::System::UInt64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + NCJELKLNHMF_HBLNPMPEPHB_OFFSET))(this, a1);
		}

		::System::Void IBLAPCFDHGA(::System::UInt64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + NCJELKLNHMF_IBLAPCFDHGA_OFFSET))(this, a1);
		}

		::System::Void PBNOJJOKNAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJELKLNHMF_PBNOJJOKNAI_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::NEMHKFFNDJO>* IIBOOOLIEGD()
		{
			return ((::System::Collections::Generic::List_1<::NEMHKFFNDJO>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJELKLNHMF_IIBOOOLIEGD_OFFSET))(this);
		}

		::System::Void DBJOBNOHHKE(::System::UInt16 a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Object*))((::PBYTE)hIl2Cpp + NCJELKLNHMF_DBJOBNOHHKE_OFFSET))(this, a1, a2);
		}

	};
