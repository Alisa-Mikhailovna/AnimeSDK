#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SOFA_BASESOFAWINDOW__WINDOWINTERACTIONGUARD_BLOCK_OFFSET UNITYSDK_OFFSET(0xFE668B0)
#define SOFA_BASESOFAWINDOW__WINDOWINTERACTIONGUARD_CTOR_OFFSET UNITYSDK_OFFSET(0xFE66AA0)
#define SOFA_BASESOFAWINDOW__WINDOWINTERACTIONGUARD_TRYPASS_OFFSET UNITYSDK_OFFSET(0xFE68A20)

namespace Sofa
{
	inline static constexpr unsigned int BaseSofaWindow__WindowInteractionGuard_TypeDefinitionIndex = 51623;

	class BaseSofaWindow__WindowInteractionGuard : public ::System::Object
	{
	public:
		::System::Boolean _Blocked; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SOFA_BASESOFAWINDOW__WINDOWINTERACTIONGUARD_CTOR_OFFSET))(this);
		}

		::System::Boolean TryPass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SOFA_BASESOFAWINDOW__WINDOWINTERACTIONGUARD_TRYPASS_OFFSET))(this);
		}

		::System::Void Block()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SOFA_BASESOFAWINDOW__WINDOWINTERACTIONGUARD_BLOCK_OFFSET))(this);
		}

	};
}
