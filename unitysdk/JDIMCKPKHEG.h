#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBLEOHLLHNA.h"
#include "unitysdk/RPG/GameCore/ChimeraTurnBasedStage.h"
class DFHADNIAOAD;
class KBLELMJDBEA;
class MFKLCJHKNBK;

#define JDIMCKPKHEG_BHIBHMIGCAI_OFFSET UNITYSDK_OFFSET(0xBFF4EC0)
#define JDIMCKPKHEG_CJHJAJBJOKO_OFFSET UNITYSDK_OFFSET(0xBFF58E0)
#define JDIMCKPKHEG_CTOR_OFFSET UNITYSDK_OFFSET(0xBFF4D10)
#define JDIMCKPKHEG_FBHOPINAFEM_OFFSET UNITYSDK_OFFSET(0xBFF4E30)
#define JDIMCKPKHEG_OPNKJPKBMGH_OFFSET UNITYSDK_OFFSET(0xBFF58F0)
#define JDIMCKPKHEG_PAACMDEDAIN_OFFSET UNITYSDK_OFFSET(0xBFF4D20)

inline static constexpr unsigned int JDIMCKPKHEG_TypeDefinitionIndex = 79335;

	class JDIMCKPKHEG : public ::GBLEOHLLHNA
	{
	public:
		::System::Void _ctor(::DFHADNIAOAD* a1, ::MFKLCJHKNBK* a2, ::KBLELMJDBEA* a3)
		{
			return ((::System::Void(*)(::PVOID, ::DFHADNIAOAD*, ::MFKLCJHKNBK*, ::KBLELMJDBEA*))((::PBYTE)hIl2Cpp + JDIMCKPKHEG_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void PAACMDEDAIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIMCKPKHEG_PAACMDEDAIN_OFFSET))(this);
		}

		::System::Void BHIBHMIGCAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIMCKPKHEG_BHIBHMIGCAI_OFFSET))(this);
		}

		::System::Boolean FBHOPINAFEM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIMCKPKHEG_FBHOPINAFEM_OFFSET))(this);
		}

		::RPG::GameCore::ChimeraTurnBasedStage CJHJAJBJOKO()
		{
			return ((::RPG::GameCore::ChimeraTurnBasedStage(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIMCKPKHEG_CJHJAJBJOKO_OFFSET))(this);
		}

		::System::Boolean OPNKJPKBMGH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIMCKPKHEG_OPNKJPKBMGH_OFFSET))(this);
		}

	};
