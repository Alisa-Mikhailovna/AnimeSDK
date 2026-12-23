#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PDDJHEABHBG_PCIKKNJFNMC_CTOR_OFFSET UNITYSDK_OFFSET(0xD1261F0)
#define PDDJHEABHBG_PCIKKNJFNMC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD126190)
#define PDDJHEABHBG_PCIKKNJFNMC_NBFHOJLICAO_OFFSET UNITYSDK_OFFSET(0xD1262D0)
#define PDDJHEABHBG_PCIKKNJFNMC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD126260)

inline static constexpr unsigned int PDDJHEABHBG_PCIKKNJFNMC_TypeDefinitionIndex = 63480;

	class PDDJHEABHBG_PCIKKNJFNMC : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Single>* NCDHBNLJIOI; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* BMHMMIMOAIJ; // 0x18
		::System::Single NHALNBENJAM; // 0x20
		::System::Int32 HDHPNOOMAGE; // 0x24
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PDDJHEABHBG_PCIKKNJFNMC_CTOR_OFFSET))(this, a1);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDJHEABHBG_PCIKKNJFNMC_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDJHEABHBG_PCIKKNJFNMC_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Void NBFHOJLICAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDJHEABHBG_PCIKKNJFNMC_NBFHOJLICAO_OFFSET))(this);
		}

	};
