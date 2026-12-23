#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NEOBJJIOBFP;
namespace RPG::Client { class Stage; }
namespace RPG::GameCore { class AnchorInfo; }
namespace RPG::GameCore { class GameWorld; }
namespace System { class String; }

#define LPDICFCDFCF_ENNPBABNENH_CTOR_OFFSET UNITYSDK_OFFSET(0xC7EE430)
#define LPDICFCDFCF_ENNPBABNENH_DFMOKEDHBGO_OFFSET UNITYSDK_OFFSET(0xC7EE010)
#define LPDICFCDFCF_ENNPBABNENH_KDJPPMKIJDD_OFFSET UNITYSDK_OFFSET(0xC7EDF30)
#define LPDICFCDFCF_ENNPBABNENH_LHGBNJGEHKO_OFFSET UNITYSDK_OFFSET(0xC7EE670)

inline static constexpr unsigned int LPDICFCDFCF_ENNPBABNENH_TypeDefinitionIndex = 63286;

	class LPDICFCDFCF_ENNPBABNENH : public ::System::Object
	{
	public:
		::System::String* GFNAPNFFGPJ; // 0x10
		::RPG::GameCore::AnchorInfo* GOGCKONMFBM; // 0x18
		::NEOBJJIOBFP* NFMKOFNEKLA; // 0x20
		::System::Boolean IOBJFEJFLJP; // 0x28
		::System::Void _ctor(::System::String* a1, ::System::String* a2, ::NEOBJJIOBFP* a3, ::RPG::GameCore::GameWorld* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::NEOBJJIOBFP*, ::RPG::GameCore::GameWorld*))((::PBYTE)hIl2Cpp + LPDICFCDFCF_ENNPBABNENH_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void DFMOKEDHBGO(::RPG::Client::Stage* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Stage*))((::PBYTE)hIl2Cpp + LPDICFCDFCF_ENNPBABNENH_DFMOKEDHBGO_OFFSET))(this, a1);
		}

		::System::Void KDJPPMKIJDD(::RPG::Client::Stage* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Stage*))((::PBYTE)hIl2Cpp + LPDICFCDFCF_ENNPBABNENH_KDJPPMKIJDD_OFFSET))(this, a1);
		}

		::System::Void LHGBNJGEHKO(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + LPDICFCDFCF_ENNPBABNENH_LHGBNJGEHKO_OFFSET))(this, a1, a2);
		}

	};
