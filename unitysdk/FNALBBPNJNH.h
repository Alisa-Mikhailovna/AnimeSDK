#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class FNALBBPNJNH;

#define FNALBBPNJNH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE64D90)
#define FNALBBPNJNH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE64DA0)
#define FNALBBPNJNH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE64CD0)

inline static constexpr unsigned int FNALBBPNJNH_TypeDefinitionIndex = 22536;

	class FNALBBPNJNH : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNALBBPNJNH_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FNALBBPNJNH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FNALBBPNJNH*))((::PBYTE)hIl2Cpp + FNALBBPNJNH_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FNALBBPNJNH* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FNALBBPNJNH*))((::PBYTE)hIl2Cpp + FNALBBPNJNH_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
