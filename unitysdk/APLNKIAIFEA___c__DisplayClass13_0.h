#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APLNKIAIFEA_KFAIOCOJFEL.h"
#include "unitysdk/System/Object.h"
class APLNKIAIFEA;
namespace RPG::Client::Promises { class Promise; }

#define APLNKIAIFEA___C__DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1769A000)
#define APLNKIAIFEA___C__DISPLAYCLASS13_0___SHOWNEWPARTHINTDIALOGFORDIRECTACQUIREASYNC_B__0_OFFSET UNITYSDK_OFFSET(0x1769A900)

inline static constexpr unsigned int APLNKIAIFEA___c__DisplayClass13_0_TypeDefinitionIndex = 87263;

	class APLNKIAIFEA___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::APLNKIAIFEA* __4__this; // 0x10
		::RPG::Client::Promises::Promise* promise; // 0x18
		::APLNKIAIFEA_KFAIOCOJFEL syncResult; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLNKIAIFEA___C__DISPLAYCLASS13_0_CTOR_OFFSET))(this);
		}

		::System::Void __ShowNewPartHintDialogForDirectAcquireAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLNKIAIFEA___C__DISPLAYCLASS13_0___SHOWNEWPARTHINTDIALOGFORDIRECTACQUIREASYNC_B__0_OFFSET))(this);
		}

	};
