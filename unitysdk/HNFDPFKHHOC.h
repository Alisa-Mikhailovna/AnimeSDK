#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class HNFDPFKHHOC;

#define HNFDPFKHHOC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF44630)
#define HNFDPFKHHOC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF44640)
#define HNFDPFKHHOC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF44600)

inline static constexpr unsigned int HNFDPFKHHOC_TypeDefinitionIndex = 25429;

	class HNFDPFKHHOC : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Boolean AODGNFHAPBL; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNFDPFKHHOC_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HNFDPFKHHOC* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HNFDPFKHHOC*))((::PBYTE)hIl2Cpp + HNFDPFKHHOC_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HNFDPFKHHOC* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HNFDPFKHHOC*))((::PBYTE)hIl2Cpp + HNFDPFKHHOC_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
