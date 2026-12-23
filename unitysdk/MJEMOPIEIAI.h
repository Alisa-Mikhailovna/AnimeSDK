#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLHBGIAIELH.h"
class FCOEMCEDLNL;
class GINMPOCBEOL;
class MJEMOPIEIAI;

#define MJEMOPIEIAI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F25B420)
#define MJEMOPIEIAI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F25B430)
#define MJEMOPIEIAI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F25B3F0)

inline static constexpr unsigned int MJEMOPIEIAI_TypeDefinitionIndex = 16742;

	class MJEMOPIEIAI : public ::PLHBGIAIELH
	{
	public:
		::GINMPOCBEOL* AELPFOGDJIK; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEMOPIEIAI_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MJEMOPIEIAI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MJEMOPIEIAI*))((::PBYTE)hIl2Cpp + MJEMOPIEIAI_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MJEMOPIEIAI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MJEMOPIEIAI*))((::PBYTE)hIl2Cpp + MJEMOPIEIAI_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
