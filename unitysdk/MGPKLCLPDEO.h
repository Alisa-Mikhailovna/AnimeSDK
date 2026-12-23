#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLHBGIAIELH.h"
class FCOEMCEDLNL;
class MGPKLCLPDEO;

#define MGPKLCLPDEO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1FCC00)
#define MGPKLCLPDEO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1FCC10)
#define MGPKLCLPDEO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1FCB30)

inline static constexpr unsigned int MGPKLCLPDEO_TypeDefinitionIndex = 16751;

	class MGPKLCLPDEO : public ::PLHBGIAIELH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPKLCLPDEO_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MGPKLCLPDEO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MGPKLCLPDEO*))((::PBYTE)hIl2Cpp + MGPKLCLPDEO_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MGPKLCLPDEO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MGPKLCLPDEO*))((::PBYTE)hIl2Cpp + MGPKLCLPDEO_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
