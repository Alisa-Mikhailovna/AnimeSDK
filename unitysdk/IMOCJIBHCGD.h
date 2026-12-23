#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class IMOCJIBHCGD;

#define IMOCJIBHCGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF92D90)
#define IMOCJIBHCGD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF92DA0)
#define IMOCJIBHCGD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF92D50)

inline static constexpr unsigned int IMOCJIBHCGD_TypeDefinitionIndex = 20857;

	class IMOCJIBHCGD : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Single OOPIGMDNPBF; // 0x18
		::System::Boolean NDBIFHIJLKB; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMOCJIBHCGD_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IMOCJIBHCGD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::IMOCJIBHCGD*))((::PBYTE)hIl2Cpp + IMOCJIBHCGD_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IMOCJIBHCGD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::IMOCJIBHCGD*))((::PBYTE)hIl2Cpp + IMOCJIBHCGD_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
