#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KOLNANMMACH;
class KOLNANMMACH_CCCGLEGHIIL;
namespace RPG::Client { class PPEffectManager; }

#define KOLNANMMACH_CKBHIIKJHCP_CTOR_OFFSET UNITYSDK_OFFSET(0xC509FA0)
#define KOLNANMMACH_CKBHIIKJHCP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC509FB0)

inline static constexpr unsigned int KOLNANMMACH_CKBHIIKJHCP_TypeDefinitionIndex = 63079;

	class KOLNANMMACH_CKBHIIKJHCP : public ::System::Object
	{
	public:
		::KOLNANMMACH* CFKHNPGEAJA; // 0x10
		::KOLNANMMACH_CCCGLEGHIIL* PABMJKIHLHG; // 0x18
		::RPG::Client::PPEffectManager* JDKHKOKCIDO; // 0x20
		::System::Void _ctor(::KOLNANMMACH* a1, ::KOLNANMMACH_CCCGLEGHIIL* a2, ::RPG::Client::PPEffectManager* a3)
		{
			return ((::System::Void(*)(::PVOID, ::KOLNANMMACH*, ::KOLNANMMACH_CCCGLEGHIIL*, ::RPG::Client::PPEffectManager*))((::PBYTE)hIl2Cpp + KOLNANMMACH_CKBHIIKJHCP_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOLNANMMACH_CKBHIIKJHCP_DISPOSE_OFFSET))(this);
		}

	};
