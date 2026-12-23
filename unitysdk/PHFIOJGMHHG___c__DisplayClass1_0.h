#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class ManaVideoPlayer; }

#define PHFIOJGMHHG___C__DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD38CB10)
#define PHFIOJGMHHG___C__DISPLAYCLASS1_0___ONASYNCEXECUTEIMPLEMENT_B__1_OFFSET UNITYSDK_OFFSET(0xD38CB30)
#define PHFIOJGMHHG___C__DISPLAYCLASS1_0___ONASYNCEXECUTEIMPLEMENT_G__ONFINISH_0_OFFSET UNITYSDK_OFFSET(0xD38CB20)

inline static constexpr unsigned int PHFIOJGMHHG___c__DisplayClass1_0_TypeDefinitionIndex = 51720;

	class PHFIOJGMHHG___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::RPG::Client::ManaVideoPlayer* player; // 0x10
		::System::Boolean finished; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFIOJGMHHG___C__DISPLAYCLASS1_0_CTOR_OFFSET))(this);
		}

		::System::Void __OnAsyncExecuteImplement_g__OnFinish_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFIOJGMHHG___C__DISPLAYCLASS1_0___ONASYNCEXECUTEIMPLEMENT_G__ONFINISH_0_OFFSET))(this);
		}

		::System::Boolean __OnAsyncExecuteImplement_b__1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFIOJGMHHG___C__DISPLAYCLASS1_0___ONASYNCEXECUTEIMPLEMENT_B__1_OFFSET))(this);
		}

	};
