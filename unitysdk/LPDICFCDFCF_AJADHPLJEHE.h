#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPDICFCDFCF_ENNPBABNENH.h"
class NEOBJJIOBFP;
namespace RPG::Client { class Stage; }
namespace RPG::GameCore { class GameWorld; }
namespace System { class String; }

#define LPDICFCDFCF_AJADHPLJEHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC7ECA00)
#define LPDICFCDFCF_AJADHPLJEHE_DFMOKEDHBGO_OFFSET UNITYSDK_OFFSET(0xC7ECA10)
#define LPDICFCDFCF_AJADHPLJEHE_KDJPPMKIJDD_OFFSET UNITYSDK_OFFSET(0xC7ECC20)
#define LPDICFCDFCF_AJADHPLJEHE_LHGBNJGEHKO_OFFSET UNITYSDK_OFFSET(0xC7EE570)

inline static constexpr unsigned int LPDICFCDFCF_AJADHPLJEHE_TypeDefinitionIndex = 63288;

	class LPDICFCDFCF_AJADHPLJEHE : public ::LPDICFCDFCF_ENNPBABNENH
	{
	public:
		::System::Void _ctor(::System::String* a1, ::System::String* a2, ::NEOBJJIOBFP* a3, ::RPG::GameCore::GameWorld* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::NEOBJJIOBFP*, ::RPG::GameCore::GameWorld*))((::PBYTE)hIl2Cpp + LPDICFCDFCF_AJADHPLJEHE_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void DFMOKEDHBGO(::RPG::Client::Stage* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Stage*))((::PBYTE)hIl2Cpp + LPDICFCDFCF_AJADHPLJEHE_DFMOKEDHBGO_OFFSET))(this, a1);
		}

		::System::Void KDJPPMKIJDD(::RPG::Client::Stage* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Stage*))((::PBYTE)hIl2Cpp + LPDICFCDFCF_AJADHPLJEHE_KDJPPMKIJDD_OFFSET))(this, a1);
		}

		::System::Void LHGBNJGEHKO(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + LPDICFCDFCF_AJADHPLJEHE_LHGBNJGEHKO_OFFSET))(this, a1, a2);
		}

	};
