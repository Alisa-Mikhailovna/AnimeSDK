#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class JKFEOBFNKIM;

#define JKFEOBFNKIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0BA120)
#define JKFEOBFNKIM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0BA130)
#define JKFEOBFNKIM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0BA0F0)

inline static constexpr unsigned int JKFEOBFNKIM_TypeDefinitionIndex = 20924;

	class JKFEOBFNKIM : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Int32 AGFMMBCEPAO; // 0x18
		::System::Boolean MOKNCFJICIC; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFEOBFNKIM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JKFEOBFNKIM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JKFEOBFNKIM*))((::PBYTE)hIl2Cpp + JKFEOBFNKIM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JKFEOBFNKIM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JKFEOBFNKIM*))((::PBYTE)hIl2Cpp + JKFEOBFNKIM_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
