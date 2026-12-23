#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPDICFCDFCF_ENNPBABNENH.h"
class NEOBJJIOBFP;
namespace RPG::Client { class Stage; }
namespace RPG::GameCore { class GameWorld; }
namespace System { class String; }

#define LPDICFCDFCF_CELGFJLENEO_CTOR_OFFSET UNITYSDK_OFFSET(0xC7EC4F0)
#define LPDICFCDFCF_CELGFJLENEO_DFMOKEDHBGO_OFFSET UNITYSDK_OFFSET(0xC7EC680)
#define LPDICFCDFCF_CELGFJLENEO_LHGBNJGEHKO_OFFSET UNITYSDK_OFFSET(0xC7EE5E0)

inline static constexpr unsigned int LPDICFCDFCF_CELGFJLENEO_TypeDefinitionIndex = 63287;

	class LPDICFCDFCF_CELGFJLENEO : public ::LPDICFCDFCF_ENNPBABNENH
	{
	public:
		::System::Void _ctor(::System::String* a1, ::System::String* a2, ::NEOBJJIOBFP* a3, ::RPG::GameCore::GameWorld* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::NEOBJJIOBFP*, ::RPG::GameCore::GameWorld*))((::PBYTE)hIl2Cpp + LPDICFCDFCF_CELGFJLENEO_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void DFMOKEDHBGO(::RPG::Client::Stage* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Stage*))((::PBYTE)hIl2Cpp + LPDICFCDFCF_CELGFJLENEO_DFMOKEDHBGO_OFFSET))(this, a1);
		}

		::System::Void LHGBNJGEHKO(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + LPDICFCDFCF_CELGFJLENEO_LHGBNJGEHKO_OFFSET))(this, a1, a2);
		}

	};
