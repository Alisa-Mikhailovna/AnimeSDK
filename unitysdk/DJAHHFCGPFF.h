#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class DJAHHFCGPFF;
class FCOEMCEDLNL;

#define DJAHHFCGPFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED6FD30)
#define DJAHHFCGPFF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED6FD40)
#define DJAHHFCGPFF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED6FC40)

inline static constexpr unsigned int DJAHHFCGPFF_TypeDefinitionIndex = 20850;

	class DJAHHFCGPFF : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAHHFCGPFF_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DJAHHFCGPFF* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::DJAHHFCGPFF*))((::PBYTE)hIl2Cpp + DJAHHFCGPFF_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DJAHHFCGPFF* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::DJAHHFCGPFF*))((::PBYTE)hIl2Cpp + DJAHHFCGPFF_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
