#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define JPBMKCEONNO_PEJJFBHCAPH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1D11C0)
#define JPBMKCEONNO_PEJJFBHCAPH_GKGNJABNLNH_OFFSET UNITYSDK_OFFSET(0xC1D10F0)

inline static constexpr unsigned int JPBMKCEONNO_PEJJFBHCAPH_TypeDefinitionIndex = 59980;

	class JPBMKCEONNO_PEJJFBHCAPH : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::FixPoint>* NKFDJFFLDEA; // 0x10
		::RPG::GameCore::GameEntity* LBGJHODBAEA; // 0x18
		::System::UInt32 AIKAABAKHLG; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPBMKCEONNO_PEJJFBHCAPH_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint GKGNJABNLNH(::RPG::GameCore::FixPoint a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + JPBMKCEONNO_PEJJFBHCAPH_GKGNJABNLNH_OFFSET))(this, a1);
		}

	};
