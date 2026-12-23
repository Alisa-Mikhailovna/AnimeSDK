#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/MarbleTaskConfig.h"
class FCOEMCEDLNL;
class IAJLOFLABIB;
namespace System { class String; }

#define IAJLOFLABIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF52B30)
#define IAJLOFLABIB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF52B40)
#define IAJLOFLABIB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF52AE0)

inline static constexpr unsigned int IAJLOFLABIB_TypeDefinitionIndex = 17630;

	class IAJLOFLABIB : public ::RPG::GameCore::MarbleTaskConfig
	{
	public:
		::System::String* NBAPNNJAJLE; // 0x10
		::System::String* HHALMPFBJPC; // 0x18
		::System::String* EDLFBJEJJPB; // 0x20
		::System::String* AJMDINFOJLE; // 0x28
		::System::Single GECLIFGNLKM; // 0x30
		::System::Int32 IMKHIDEBGEB; // 0x34
		::System::Single JLLFPNIFOMB; // 0x38
		::System::Single JOACOBOICAF; // 0x3C
		::System::UInt32 FLIEDGKFNOL; // 0x40
		::System::UInt32 OBCOHALAFNG; // 0x44
		::System::UInt32 MAGEFLCHECM; // 0x48
		::System::Boolean NPBLOMFBHBH; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAJLOFLABIB_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IAJLOFLABIB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::IAJLOFLABIB*))((::PBYTE)hIl2Cpp + IAJLOFLABIB_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IAJLOFLABIB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::IAJLOFLABIB*))((::PBYTE)hIl2Cpp + IAJLOFLABIB_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
