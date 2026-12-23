#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TextID.h"
class FBECENEMLNO;
namespace System { class String; }

#define FBECENEMLNO_IJABJLLPHJC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x170CA810)
#define FBECENEMLNO_IJABJLLPHJC_CTOR_OFFSET UNITYSDK_OFFSET(0x170CA8D0)

inline static constexpr unsigned int FBECENEMLNO_IJABJLLPHJC_TypeDefinitionIndex = 84422;

	class FBECENEMLNO_IJABJLLPHJC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBECENEMLNO_IJABJLLPHJC_CTOR_OFFSET))(this);
		}

		::FBECENEMLNO* BPLPBPMEODA(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::System::String* a3)
		{
			return ((::FBECENEMLNO*(*)(::PVOID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::System::String*))((::PBYTE)hIl2Cpp + FBECENEMLNO_IJABJLLPHJC_BPLPBPMEODA_OFFSET))(this, a1, a2, a3);
		}

	};
