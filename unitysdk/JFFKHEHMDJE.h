#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class JFFKHEHMDJE;

#define JFFKHEHMDJE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F09DEC0)
#define JFFKHEHMDJE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F09DED0)
#define JFFKHEHMDJE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F09DE00)

inline static constexpr unsigned int JFFKHEHMDJE_TypeDefinitionIndex = 20957;

	class JFFKHEHMDJE : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFKHEHMDJE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JFFKHEHMDJE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JFFKHEHMDJE*))((::PBYTE)hIl2Cpp + JFFKHEHMDJE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JFFKHEHMDJE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JFFKHEHMDJE*))((::PBYTE)hIl2Cpp + JFFKHEHMDJE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
