#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DGKBJOHFPBK;
class FABMDCOFHCG;
namespace RPG::GameCore { class TurnBasedModifierConfig; }
namespace System { class String; }

#define KKBFAHODODN_IBEBBCODMKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F8970)

inline static constexpr unsigned int KKBFAHODODN_IBEBBCODMKB_TypeDefinitionIndex = 59235;

	class KKBFAHODODN_IBEBBCODMKB : public ::System::Object
	{
	public:
		::DGKBJOHFPBK* JPHGPKBOHPE; // 0x10
		::RPG::GameCore::TurnBasedModifierConfig* EABKOHGCHFP; // 0x18
		::System::String* IFNAGLOMHBK; // 0x20
		::FABMDCOFHCG* CNPFIPLHOMN; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBFAHODODN_IBEBBCODMKB_CTOR_OFFSET))(this);
		}

	};
