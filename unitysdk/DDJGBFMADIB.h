#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class MiniGameCollectCoin_CurveConfig; }

#define DDJGBFMADIB_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA4C9F0)
#define DDJGBFMADIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA4CA40)

inline static constexpr unsigned int DDJGBFMADIB_TypeDefinitionIndex = 45143;

	class DDJGBFMADIB : public ::System::Object
	{
	public:
		::RPG::GameCore::MiniGameCollectCoin_CurveConfig* LBAJEKMJFHH; // 0x10
		::System::Single NHJMKDHJNJE; // 0x18
		::System::Single JJBOJONHNHJ; // 0x1C
		::System::Single EAGMNGIMPNG; // 0x20
		::System::Single JEJEAABCFLB; // 0x24
		::System::Boolean FPDBMNIGPCB; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJGBFMADIB_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJGBFMADIB_CLEAR_OFFSET))(this);
		}

	};
