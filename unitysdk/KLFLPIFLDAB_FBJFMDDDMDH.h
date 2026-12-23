#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TextID.h"
class KLFLPIFLDAB;
namespace System { class String; }

#define KLFLPIFLDAB_FBJFMDDDMDH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC473CA0)
#define KLFLPIFLDAB_FBJFMDDDMDH_CTOR_OFFSET UNITYSDK_OFFSET(0xC473D40)

inline static constexpr unsigned int KLFLPIFLDAB_FBJFMDDDMDH_TypeDefinitionIndex = 84433;

	class KLFLPIFLDAB_FBJFMDDDMDH : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFLPIFLDAB_FBJFMDDDMDH_CTOR_OFFSET))(this);
		}

		::KLFLPIFLDAB* BPLPBPMEODA(::RPG::Client::TextID a1, ::System::String* a2)
		{
			return ((::KLFLPIFLDAB*(*)(::PVOID, ::RPG::Client::TextID, ::System::String*))((::PBYTE)hIl2Cpp + KLFLPIFLDAB_FBJFMDDDMDH_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

	};
