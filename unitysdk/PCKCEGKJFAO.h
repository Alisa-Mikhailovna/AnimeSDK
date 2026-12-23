#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
#include "unitysdk/RPG/GameCore/TeamTypeMask.h"
class FCOEMCEDLNL;
class PCKCEGKJFAO;

#define PCKCEGKJFAO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F36EE50)
#define PCKCEGKJFAO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F36EE60)
#define PCKCEGKJFAO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F36EE10)

inline static constexpr unsigned int PCKCEGKJFAO_TypeDefinitionIndex = 23685;

	class PCKCEGKJFAO : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Boolean AOMAPCAKIOM; // 0x18
		::System::Boolean AJKDAOHKOJI; // 0x19
		::RPG::GameCore::TeamTypeMask OMPGJDLFHAG; // 0x1A
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKCEGKJFAO_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PCKCEGKJFAO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PCKCEGKJFAO*))((::PBYTE)hIl2Cpp + PCKCEGKJFAO_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PCKCEGKJFAO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PCKCEGKJFAO*))((::PBYTE)hIl2Cpp + PCKCEGKJFAO_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
