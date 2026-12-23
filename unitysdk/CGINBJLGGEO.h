#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TextID.h"
namespace System { class String; }

#define CGINBJLGGEO_AFIFMGOAMHF_OFFSET UNITYSDK_OFFSET(0xE02A680)
#define CGINBJLGGEO_CTOR_OFFSET UNITYSDK_OFFSET(0xE02A780)

inline static constexpr unsigned int CGINBJLGGEO_TypeDefinitionIndex = 85759;

	class CGINBJLGGEO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGINBJLGGEO_CTOR_OFFSET))(this);
		}

		::System::String* AFIFMGOAMHF(::RPG::Client::TextID a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + CGINBJLGGEO_AFIFMGOAMHF_OFFSET))(this, a1);
		}

	};
