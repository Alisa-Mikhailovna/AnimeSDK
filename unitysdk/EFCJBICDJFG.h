#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"

#define EFCJBICDJFG_AOLBPOLCJGJ_OFFSET UNITYSDK_OFFSET(0x162E1E90)
#define EFCJBICDJFG_CTOR_OFFSET UNITYSDK_OFFSET(0x162E1F50)
#define EFCJBICDJFG_PJLGNEPKOGE_OFFSET UNITYSDK_OFFSET(0x162E1F00)

inline static constexpr unsigned int EFCJBICDJFG_TypeDefinitionIndex = 56572;

	class EFCJBICDJFG : public ::System::Object
	{
	public:
		::System::Double CHHDAKCOACO; // 0x10
		::System::UInt32 IHALFHPNNGL; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCJBICDJFG_CTOR_OFFSET))(this);
		}

		::System::Void AOLBPOLCJGJ(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + EFCJBICDJFG_AOLBPOLCJGJ_OFFSET))(this, a1);
		}

		::System::Int64 PJLGNEPKOGE()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCJBICDJFG_PJLGNEPKOGE_OFFSET))(this);
		}

	};
