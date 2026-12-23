#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/GFJMNDFGDOF.h"
#include "unitysdk/System/Threading/CancellationToken.h"

#define PHFIOJGMHHG_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0xD38CAD0)
#define PHFIOJGMHHG_CTOR_OFFSET UNITYSDK_OFFSET(0xD38C970)
#define PHFIOJGMHHG_IGGPJHJPMPJ_OFFSET UNITYSDK_OFFSET(0xD38C9A0)
#define PHFIOJGMHHG_JJBEPKMPJLB_OFFSET UNITYSDK_OFFSET(0xD38CA50)

inline static constexpr unsigned int PHFIOJGMHHG_TypeDefinitionIndex = 51719;

	class PHFIOJGMHHG
	{
	public:
		::System::Void _ctor(::GFJMNDFGDOF a1)
		{
			return ((::System::Void(*)(::PVOID, ::GFJMNDFGDOF))((::PBYTE)hIl2Cpp + PHFIOJGMHHG_CTOR_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask IGGPJHJPMPJ(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + PHFIOJGMHHG_IGGPJHJPMPJ_OFFSET))(this, a1);
		}

		::System::Void JJBEPKMPJLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFIOJGMHHG_JJBEPKMPJLB_OFFSET))(this);
		}

		::System::Void BOEEIOMJGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFIOJGMHHG_BOEEIOMJGKG_OFFSET))(this);
		}

	};
