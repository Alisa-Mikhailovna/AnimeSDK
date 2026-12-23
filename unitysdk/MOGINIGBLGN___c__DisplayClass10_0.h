#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EIBAKIABDPL;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOGINIGBLGN___C__DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCA841C0)
#define MOGINIGBLGN___C__DISPLAYCLASS10_0___HASFINISHEDUNLOCKLEVEL_B__0_OFFSET UNITYSDK_OFFSET(0xCA843B0)

inline static constexpr unsigned int MOGINIGBLGN___c__DisplayClass10_0_TypeDefinitionIndex = 86103;

	class MOGINIGBLGN___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::System::Func_2<::EIBAKIABDPL*, ::System::Boolean>* __9__0; // 0x10
		::System::UInt32 unlockNodeID; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGINIGBLGN___C__DISPLAYCLASS10_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __HasFinishedUnlockLevel_b__0(::EIBAKIABDPL* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::EIBAKIABDPL*))((::PBYTE)hIl2Cpp + MOGINIGBLGN___C__DISPLAYCLASS10_0___HASFINISHEDUNLOCKLEVEL_B__0_OFFSET))(this, a1);
		}

	};
