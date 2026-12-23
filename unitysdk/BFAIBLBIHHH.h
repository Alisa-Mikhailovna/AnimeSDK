#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEBEOIBOBPA.h"
#include "unitysdk/DBGDNLLDPFI.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/LogSamplerType.h"
namespace System { class String; }

#define BFAIBLBIHHH_CTOR_OFFSET UNITYSDK_OFFSET(0xBF08340)
#define BFAIBLBIHHH_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xBF081E0)
#define BFAIBLBIHHH_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xBF08220)
#define BFAIBLBIHHH_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xBF07F70)
#define BFAIBLBIHHH_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0xBF07F80)

inline static constexpr unsigned int BFAIBLBIHHH_TypeDefinitionIndex = 58486;

	class BFAIBLBIHHH : public ::DBGDNLLDPFI
	{
	public:
		::CEBEOIBOBPA GPKCGOLOJKC; // 0x10
		::System::String* ODMGLJAJIJC; // 0x28
		::RPG::GameCore::FixPoint EKFIEAALOFF; // 0x30
		::RPG::GameCore::LogSamplerType _Type_k__BackingField; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAIBLBIHHH_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::LogSamplerType get_Type()
		{
			return ((::RPG::GameCore::LogSamplerType(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAIBLBIHHH_GET_TYPE_OFFSET))(this);
		}

		::System::Void JAILHGGFLDH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAIBLBIHHH_JAILHGGFLDH_OFFSET))(this);
		}

		::System::Void FPKLDCGAJGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAIBLBIHHH_FPKLDCGAJGP_OFFSET))(this);
		}

		::System::Void ELEPDOMDAGA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAIBLBIHHH_ELEPDOMDAGA_OFFSET))(this);
		}

	};
