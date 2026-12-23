#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EKFMIDBJDIA;
namespace RPG::GameCore { class GameEntity; }

#define BDNLCPKCNBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBB3E660)
#define BDNLCPKCNBJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB3E0C0)
#define BDNLCPKCNBJ_FEKHNFNGLNO_OFFSET UNITYSDK_OFFSET(0xBB3E340)
#define BDNLCPKCNBJ_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xBB3E580)
#define BDNLCPKCNBJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBB3E520)
#define BDNLCPKCNBJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBB3DC10)
#define BDNLCPKCNBJ_NGKLKPIEGFI_OFFSET UNITYSDK_OFFSET(0xBB3DEB0)
#define BDNLCPKCNBJ_PLNCKDADELF_OFFSET UNITYSDK_OFFSET(0xBB3E5E0)
#define BDNLCPKCNBJ_PNMONIDIDMP_OFFSET UNITYSDK_OFFSET(0xBB3E620)

inline static constexpr unsigned int BDNLCPKCNBJ_TypeDefinitionIndex = 59843;

	class BDNLCPKCNBJ : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* BMGFNCDBKGA; // 0x10
		::RPG::GameCore::GameEntity* FHEMCAFOIKG; // 0x18
		::RPG::GameCore::GameEntity* MMBALLEHPBM; // 0x20
		::System::Int32 PFOLDOJPIEH; // 0x28
		::System::Boolean GFNOGAPBDBP; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNLCPKCNBJ_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + BDNLCPKCNBJ_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Void NGKLKPIEGFI(::System::Boolean a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + BDNLCPKCNBJ_NGKLKPIEGFI_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNLCPKCNBJ_DISPOSE_OFFSET))(this);
		}

		::System::Void FEKHNFNGLNO(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + BDNLCPKCNBJ_FEKHNFNGLNO_OFFSET))(this, a1);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BDNLCPKCNBJ_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void HCCKBPDFINA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BDNLCPKCNBJ_HCCKBPDFINA_OFFSET))(this, a1);
		}

		::System::Void PLNCKDADELF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNLCPKCNBJ_PLNCKDADELF_OFFSET))(this);
		}

		::System::Void PNMONIDIDMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNLCPKCNBJ_PNMONIDIDMP_OFFSET))(this);
		}

	};
