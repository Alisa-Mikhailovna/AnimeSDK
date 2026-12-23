#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class BBHBLDKGACM;
class FCOEMCEDLNL;

#define BBHBLDKGACM_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED07FC0)
#define BBHBLDKGACM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED07FD0)
#define BBHBLDKGACM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED07F00)

inline static constexpr unsigned int BBHBLDKGACM_TypeDefinitionIndex = 20842;

	class BBHBLDKGACM : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBHBLDKGACM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BBHBLDKGACM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BBHBLDKGACM*))((::PBYTE)hIl2Cpp + BBHBLDKGACM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BBHBLDKGACM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BBHBLDKGACM*))((::PBYTE)hIl2Cpp + BBHBLDKGACM_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
