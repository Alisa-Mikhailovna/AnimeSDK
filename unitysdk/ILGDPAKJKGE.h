#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AlleyConditionType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class ILGDPAKJKGE;

#define ILGDPAKJKGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF8E720)
#define ILGDPAKJKGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF8E620)

inline static constexpr unsigned int ILGDPAKJKGE_TypeDefinitionIndex = 13037;

	class ILGDPAKJKGE : public ::System::Object
	{
	public:
		::System::UInt32 NNACKOBKFGE; // 0x10
		::RPG::GameCore::AlleyConditionType GMPGDEINODK; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILGDPAKJKGE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ILGDPAKJKGE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ILGDPAKJKGE*))((::PBYTE)hIl2Cpp + ILGDPAKJKGE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
