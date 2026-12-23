#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JAIGIPGEHBL;
class NPPNOGNDFMJ;
namespace RPG::GameCore { class TemporarySubStageConfig; }
namespace System { class IDisposable; }

#define NPPNOGNDFMJ___C__DISPLAYCLASS87_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDCF130)
#define NPPNOGNDFMJ___C__DISPLAYCLASS87_0___APPLYSCENERESOURCES_B__0_OFFSET UNITYSDK_OFFSET(0xCDD4180)
#define NPPNOGNDFMJ___C__DISPLAYCLASS87_0___APPLYSCENERESOURCES_B__1_OFFSET UNITYSDK_OFFSET(0xCDD4500)

inline static constexpr unsigned int NPPNOGNDFMJ___c__DisplayClass87_0_TypeDefinitionIndex = 63042;

	class NPPNOGNDFMJ___c__DisplayClass87_0 : public ::System::Object
	{
	public:
		::NPPNOGNDFMJ* __4__this; // 0x10
		::JAIGIPGEHBL* legacy; // 0x18
		::RPG::GameCore::TemporarySubStageConfig* temporarySubStage; // 0x20
		::System::IDisposable* temporaryOwnership; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS87_0_CTOR_OFFSET))(this);
		}

		::System::Void __ApplySceneResources_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS87_0___APPLYSCENERESOURCES_B__0_OFFSET))(this);
		}

		::System::Void __ApplySceneResources_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS87_0___APPLYSCENERESOURCES_B__1_OFFSET))(this);
		}

	};
