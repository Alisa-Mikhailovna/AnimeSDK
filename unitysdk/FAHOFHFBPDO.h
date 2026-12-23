#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FAHOFHFBPDO;
class FCOEMCEDLNL;
class HCNODPOFADM;

#define FAHOFHFBPDO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE18710)
#define FAHOFHFBPDO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE18720)
#define FAHOFHFBPDO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE186E0)

inline static constexpr unsigned int FAHOFHFBPDO_TypeDefinitionIndex = 16770;

	class FAHOFHFBPDO : public ::BLGLCHAIDCK
	{
	public:
		::HCNODPOFADM* GHHDFGBACPA; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHOFHFBPDO_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FAHOFHFBPDO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FAHOFHFBPDO*))((::PBYTE)hIl2Cpp + FAHOFHFBPDO_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FAHOFHFBPDO* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FAHOFHFBPDO*))((::PBYTE)hIl2Cpp + FAHOFHFBPDO_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
