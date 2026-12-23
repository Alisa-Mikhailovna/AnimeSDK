#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CDCEDEEBDDA;
class HEJJDLPNKMH;
namespace RPG::Client { class GridFightRole; }

#define CDCEDEEBDDA___C__DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE5840)
#define CDCEDEEBDDA___C__DISPLAYCLASS1_0___GETISACTIVE_B__0_OFFSET UNITYSDK_OFFSET(0xDAE58E0)
#define CDCEDEEBDDA___C__DISPLAYCLASS1_0___GETISACTIVE_B__1_OFFSET UNITYSDK_OFFSET(0xDAE5A10)

inline static constexpr unsigned int CDCEDEEBDDA___c__DisplayClass1_0_TypeDefinitionIndex = 68588;

	class CDCEDEEBDDA___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::HEJJDLPNKMH* teamRepository; // 0x10
		::CDCEDEEBDDA* __4__this; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCEDEEBDDA___C__DISPLAYCLASS1_0_CTOR_OFFSET))(this);
		}

		::RPG::Client::GridFightRole* __GetIsActive_b__0(::System::UInt32 a1)
		{
			return ((::RPG::Client::GridFightRole*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CDCEDEEBDDA___C__DISPLAYCLASS1_0___GETISACTIVE_B__0_OFFSET))(this, a1);
		}

		::System::Boolean __GetIsActive_b__1(::RPG::Client::GridFightRole* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::GridFightRole*))((::PBYTE)hIl2Cpp + CDCEDEEBDDA___C__DISPLAYCLASS1_0___GETISACTIVE_B__1_OFFSET))(this, a1);
		}

	};
