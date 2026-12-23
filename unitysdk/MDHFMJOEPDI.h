#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class MDHFMJOEPDI;

#define MDHFMJOEPDI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1DAF30)
#define MDHFMJOEPDI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1DAF40)
#define MDHFMJOEPDI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1DAF00)

inline static constexpr unsigned int MDHFMJOEPDI_TypeDefinitionIndex = 10539;

	class MDHFMJOEPDI : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Boolean DMKJAJLNEBK; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single EKAALNAOCJL; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHFMJOEPDI_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MDHFMJOEPDI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MDHFMJOEPDI*))((::PBYTE)hIl2Cpp + MDHFMJOEPDI_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MDHFMJOEPDI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MDHFMJOEPDI*))((::PBYTE)hIl2Cpp + MDHFMJOEPDI_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
