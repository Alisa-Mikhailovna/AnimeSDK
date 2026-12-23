#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CDKKPFHIFLA;
class GAGGKGFMFPG;
class HAOCAPILIGF_EBCJKNBODHA;
namespace RPG::GameCore { class GameEntity; }

#define HAOCAPILIGF_EBCJKNBODHA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17643980)
#define HAOCAPILIGF_EBCJKNBODHA_CTOR_OFFSET UNITYSDK_OFFSET(0x176439F0)

inline static constexpr unsigned int HAOCAPILIGF_EBCJKNBODHA_TypeDefinitionIndex = 75036;

	class HAOCAPILIGF_EBCJKNBODHA : public ::System::Object
	{
	public:
		::CDKKPFHIFLA* PMPLPPLEONN; // 0x10
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
		::GAGGKGFMFPG* HBLFBGPMNJH; // 0x20
		::System::Boolean PKLFLANJCDG; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAOCAPILIGF_EBCJKNBODHA_CTOR_OFFSET))(this);
		}

		static ::HAOCAPILIGF_EBCJKNBODHA* BPLPBPMEODA(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::GAGGKGFMFPG* a3)
		{
			return ((::HAOCAPILIGF_EBCJKNBODHA*(*)(::RPG::GameCore::GameEntity*, ::System::Boolean, ::GAGGKGFMFPG*))((::PBYTE)hIl2Cpp + HAOCAPILIGF_EBCJKNBODHA_BPLPBPMEODA_OFFSET))(a1, a2, a3);
		}

	};
