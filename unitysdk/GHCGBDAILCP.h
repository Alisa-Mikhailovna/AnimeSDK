#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOCBJOJNLLC.h"
class NFAHODNHEKK;

#define GHCGBDAILCP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E601A50)
#define GHCGBDAILCP_FCKDPOPNLIB_OFFSET UNITYSDK_OFFSET(0x1E601A60)
#define GHCGBDAILCP_TICK_OFFSET UNITYSDK_OFFSET(0x1E601B90)

inline static constexpr unsigned int GHCGBDAILCP_TypeDefinitionIndex = 38931;

	class GHCGBDAILCP : public ::HOCBJOJNLLC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHCGBDAILCP_CTOR_OFFSET))(this);
		}

		::System::Void FCKDPOPNLIB(::NFAHODNHEKK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NFAHODNHEKK*))((::PBYTE)hIl2Cpp + GHCGBDAILCP_FCKDPOPNLIB_OFFSET))(this, a1);
		}

		::System::Void Tick(::NFAHODNHEKK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NFAHODNHEKK*))((::PBYTE)hIl2Cpp + GHCGBDAILCP_TICK_OFFSET))(this, a1);
		}

	};
