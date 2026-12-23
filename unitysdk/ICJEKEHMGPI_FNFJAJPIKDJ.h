#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KDIEEDGHNEP;
namespace RPG::GameCore { class GameEntity; }
namespace System { class Action; }
namespace System { class String; }

#define ICJEKEHMGPI_FNFJAJPIKDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x179405E0)
#define ICJEKEHMGPI_FNFJAJPIKDJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1793FF30)
#define ICJEKEHMGPI_FNFJAJPIKDJ_FNLJINEKAKJ_OFFSET UNITYSDK_OFFSET(0x1793FF80)
#define ICJEKEHMGPI_FNFJAJPIKDJ_JDPGFIBLFOP_OFFSET UNITYSDK_OFFSET(0x17940560)
#define ICJEKEHMGPI_FNFJAJPIKDJ_KAMDFKNFHFB_OFFSET UNITYSDK_OFFSET(0x1793FF90)
#define ICJEKEHMGPI_FNFJAJPIKDJ_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0x1793FFA0)

inline static constexpr unsigned int ICJEKEHMGPI_FNFJAJPIKDJ_TypeDefinitionIndex = 55603;

	class ICJEKEHMGPI_FNFJAJPIKDJ : public ::System::Object
	{
	public:
		::System::Action* MGJLINFADJK; // 0x10
		::System::String* IJJJEKGCLBD; // 0x18
		::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x20
		::KDIEEDGHNEP* FLMODBLFAGD; // 0x28
		::RPG::GameCore::GameEntity* MIAJNJNECOG; // 0x30
		::System::Single EMNHIJAIMBE; // 0x38
		::System::Single NPINECOCALC; // 0x3C
		::System::Boolean NGJHLIEKOKB; // 0x40
		::System::Byte _padding0[0x3];
		::System::Single IEHPFADHJFD; // 0x44
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJEKEHMGPI_FNFJAJPIKDJ_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJEKEHMGPI_FNFJAJPIKDJ_DISPOSE_OFFSET))(this);
		}

		::KDIEEDGHNEP* FNLJINEKAKJ()
		{
			return ((::KDIEEDGHNEP*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJEKEHMGPI_FNFJAJPIKDJ_FNLJINEKAKJ_OFFSET))(this);
		}

		::System::Void KAMDFKNFHFB(::KDIEEDGHNEP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KDIEEDGHNEP*))((::PBYTE)hIl2Cpp + ICJEKEHMGPI_FNFJAJPIKDJ_KAMDFKNFHFB_OFFSET))(this, a1);
		}

		::System::Void LJOLGCNKIEH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ICJEKEHMGPI_FNFJAJPIKDJ_LJOLGCNKIEH_OFFSET))(this, a1);
		}

		::System::Void JDPGFIBLFOP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJEKEHMGPI_FNFJAJPIKDJ_JDPGFIBLFOP_OFFSET))(this);
		}

	};
