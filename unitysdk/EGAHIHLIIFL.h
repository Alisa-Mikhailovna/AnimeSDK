#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingEffectHintKind.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TextID.h"
class AEBOHHAHKCI;
class APFLEBPPFBN;
class BCEJIEJPDFN;
class LLAJMFHDHNK;
namespace RPG::GameCore { class BangbooVsChenlingGlobalConfig; }
namespace System { class String; }

#define EGAHIHLIIFL_AIBJAKGMJPA_OFFSET UNITYSDK_OFFSET(0x162FCFD0)
#define EGAHIHLIIFL_CTOR_OFFSET UNITYSDK_OFFSET(0x162FCE50)
#define EGAHIHLIIFL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x162FD2B0)

inline static constexpr unsigned int EGAHIHLIIFL_TypeDefinitionIndex = 82721;

	class EGAHIHLIIFL : public ::System::Object
	{
	public:
		::BCEJIEJPDFN* EEFMDEHLLFI; // 0x10
		::APFLEBPPFBN* HINDODOFCLK; // 0x18
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x20
		::AEBOHHAHKCI* LAKAJLPIHLC; // 0x28
		::RPG::GameCore::BangbooVsChenlingGlobalConfig* FINFMFAHGBI; // 0x30
		::System::Boolean PPIGLCIEIIM; // 0x38
		::System::Void _ctor(::BCEJIEJPDFN* a1, ::LLAJMFHDHNK* a2, ::APFLEBPPFBN* a3, ::AEBOHHAHKCI* a4, ::RPG::GameCore::BangbooVsChenlingGlobalConfig* a5)
		{
			return ((::System::Void(*)(::PVOID, ::BCEJIEJPDFN*, ::LLAJMFHDHNK*, ::APFLEBPPFBN*, ::AEBOHHAHKCI*, ::RPG::GameCore::BangbooVsChenlingGlobalConfig*))((::PBYTE)hIl2Cpp + EGAHIHLIIFL_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void AIBJAKGMJPA(::System::Int32 a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind a2, ::System::String* a3, ::RPG::Client::TextID a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, ::System::String*, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + EGAHIHLIIFL_AIBJAKGMJPA_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGAHIHLIIFL_DISPOSE_OFFSET))(this);
		}

	};
