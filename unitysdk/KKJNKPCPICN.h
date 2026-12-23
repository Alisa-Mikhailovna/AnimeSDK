#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class KKJNKPCPICN;

#define KKJNKPCPICN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1215A0)
#define KKJNKPCPICN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1215B0)
#define KKJNKPCPICN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F121560)

inline static constexpr unsigned int KKJNKPCPICN_TypeDefinitionIndex = 20851;

	class KKJNKPCPICN : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Boolean KKJLMNLCMBK; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJNKPCPICN_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KKJNKPCPICN* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::KKJNKPCPICN*))((::PBYTE)hIl2Cpp + KKJNKPCPICN_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KKJNKPCPICN* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::KKJNKPCPICN*))((::PBYTE)hIl2Cpp + KKJNKPCPICN_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
