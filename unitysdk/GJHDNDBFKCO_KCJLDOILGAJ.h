#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/ComicDessert/ComicDessertDropZoneKind.h"

#define GJHDNDBFKCO_KCJLDOILGAJ_CKKLGBJNNBJ_OFFSET UNITYSDK_OFFSET(0x174FFBC0)
#define GJHDNDBFKCO_KCJLDOILGAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x307B100)
#define GJHDNDBFKCO_KCJLDOILGAJ_GET_HASTARGET_OFFSET UNITYSDK_OFFSET(0xC800)
#define GJHDNDBFKCO_KCJLDOILGAJ_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEE50)
#define GJHDNDBFKCO_KCJLDOILGAJ_GET_SLOT_OFFSET UNITYSDK_OFFSET(0xB2E0)

inline static constexpr unsigned int GJHDNDBFKCO_KCJLDOILGAJ_TypeDefinitionIndex = 81584;

	struct alignas(4) GJHDNDBFKCO_KCJLDOILGAJ
	{
		::System::Boolean _HasTarget_k__BackingField; // 0x10
		::System::Byte _padding0[0x3];
		::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind _Kind_k__BackingField; // 0x14
		::System::Int32 _Slot_k__BackingField; // 0x18
		::System::Void _ctor(::System::Boolean a1, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind, ::System::Int32))((::PBYTE)hIl2Cpp + GJHDNDBFKCO_KCJLDOILGAJ_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean get_HasTarget()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJHDNDBFKCO_KCJLDOILGAJ_GET_HASTARGET_OFFSET))(this);
		}

		::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind get_Kind()
		{
			return ((::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind(*)(::PVOID))((::PBYTE)hIl2Cpp + GJHDNDBFKCO_KCJLDOILGAJ_GET_KIND_OFFSET))(this);
		}

		::System::Int32 get_Slot()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJHDNDBFKCO_KCJLDOILGAJ_GET_SLOT_OFFSET))(this);
		}

		/*
		static ::GJHDNDBFKCO_KCJLDOILGAJ CKKLGBJNNBJ()
		{
			return ((::GJHDNDBFKCO_KCJLDOILGAJ(*)())((::PBYTE)hIl2Cpp + GJHDNDBFKCO_KCJLDOILGAJ_CKKLGBJNNBJ_OFFSET))();
		}
		*/

	};
