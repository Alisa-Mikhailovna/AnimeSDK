#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BPJCKMPBAFC;
class DLNCBOGAMFG_HBCGLNLGKBC;
class FHEGNOPNICH;
class HIIIBFIMIIE;
class JLJPFFILKIO;
class NJMDFFHEAJJ;
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }

#define DLNCBOGAMFG_HBCGLNLGKBC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1168CF80)
#define DLNCBOGAMFG_HBCGLNLGKBC_CTOR_OFFSET UNITYSDK_OFFSET(0x116905B0)

inline static constexpr unsigned int DLNCBOGAMFG_HBCGLNLGKBC_TypeDefinitionIndex = 68917;

	class DLNCBOGAMFG_HBCGLNLGKBC : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::NJMDFFHEAJJ*>* OCKHPCLHAFD; // 0x10
		::JLJPFFILKIO* JLOOPPGEADG; // 0x18
		::Google::Protobuf::Collections::RepeatedField_1<::BPJCKMPBAFC*>* EHKHFECEOFK; // 0x20
		::HIIIBFIMIIE* COOOMDKGODF; // 0x28
		::System::Int32 FCFGHOHHJLE; // 0x30
		::System::Boolean JOHBLNAKLMA; // 0x34
		::System::Boolean IHOPKHOINBA; // 0x35
		::System::Byte _padding0[0x2];
		::System::UInt32 GJPPHJMHBPF; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLNCBOGAMFG_HBCGLNLGKBC_CTOR_OFFSET))(this);
		}

		static ::DLNCBOGAMFG_HBCGLNLGKBC* BPLPBPMEODA(::FHEGNOPNICH* a1, ::System::Boolean a2)
		{
			return ((::DLNCBOGAMFG_HBCGLNLGKBC*(*)(::FHEGNOPNICH*, ::System::Boolean))((::PBYTE)hIl2Cpp + DLNCBOGAMFG_HBCGLNLGKBC_BPLPBPMEODA_OFFSET))(a1, a2);
		}

	};
