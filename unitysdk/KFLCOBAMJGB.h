#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class KFLCOBAMJGB;

#define KFLCOBAMJGB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F10B920)
#define KFLCOBAMJGB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F10B930)
#define KFLCOBAMJGB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F10B8F0)

inline static constexpr unsigned int KFLCOBAMJGB_TypeDefinitionIndex = 25428;

	class KFLCOBAMJGB : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Int32 DPPJAOMGKHG; // 0x18
		::System::UInt32 PGHCALFNFBO; // 0x1C
		::System::Boolean KKJLMNLCMBK; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFLCOBAMJGB_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KFLCOBAMJGB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::KFLCOBAMJGB*))((::PBYTE)hIl2Cpp + KFLCOBAMJGB_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KFLCOBAMJGB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::KFLCOBAMJGB*))((::PBYTE)hIl2Cpp + KFLCOBAMJGB_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
