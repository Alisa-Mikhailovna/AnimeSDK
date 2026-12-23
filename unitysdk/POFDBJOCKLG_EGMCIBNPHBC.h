#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/QingQueEnergyBarIconType.h"

#define POFDBJOCKLG_EGMCIBNPHBC_COMPARETO_OFFSET UNITYSDK_OFFSET(0xEF1D0)

inline static constexpr unsigned int POFDBJOCKLG_EGMCIBNPHBC_TypeDefinitionIndex = 57603;

	struct alignas(4) POFDBJOCKLG_EGMCIBNPHBC
	{
		::RPG::Client::QingQueEnergyBarIconType MJPKBIGCFOM; // 0x10
		::System::Int32 HCDEOKNIGKG; // 0x14
		/*
		::System::Int32 CompareTo(::POFDBJOCKLG_EGMCIBNPHBC a1)
		{
			return ((::System::Int32(*)(::PVOID, ::POFDBJOCKLG_EGMCIBNPHBC))((::PBYTE)hIl2Cpp + POFDBJOCKLG_EGMCIBNPHBC_COMPARETO_OFFSET))(this, a1);
		}
		*/

	};
