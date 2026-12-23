#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DEIPGFGBEMG;
class PNDPEGGBAIM;
namespace System { class Object; }

#define PNKEKGNGMFK___C__DISPLAYCLASS1_1_CTOR_OFFSET UNITYSDK_OFFSET(0xD49B5B0)
#define PNKEKGNGMFK___C__DISPLAYCLASS1_1__CREATESTEP_B__2_OFFSET UNITYSDK_OFFSET(0xD49B5C0)

inline static constexpr unsigned int PNKEKGNGMFK___c__DisplayClass1_1_TypeDefinitionIndex = 51661;

	class PNKEKGNGMFK___c__DisplayClass1_1 : public ::System::Object
	{
	public:
		::PNDPEGGBAIM* playbackContext; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNKEKGNGMFK___C__DISPLAYCLASS1_1_CTOR_OFFSET))(this);
		}

		::DEIPGFGBEMG* _CreateStep_b__2(::System::Int32 a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNKEKGNGMFK___C__DISPLAYCLASS1_1__CREATESTEP_B__2_OFFSET))(this, a1);
		}

	};
