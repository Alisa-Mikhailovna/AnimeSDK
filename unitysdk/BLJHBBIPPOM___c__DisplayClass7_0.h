#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define BLJHBBIPPOM___C__DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE4D80)
#define BLJHBBIPPOM___C__DISPLAYCLASS7_0___WAITRELEASEASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xCAE4D90)

inline static constexpr unsigned int BLJHBBIPPOM___c__DisplayClass7_0_TypeDefinitionIndex = 86186;

	class BLJHBBIPPOM___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* release; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJHBBIPPOM___C__DISPLAYCLASS7_0_CTOR_OFFSET))(this);
		}

		::System::Void __WaitReleaseAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJHBBIPPOM___C__DISPLAYCLASS7_0___WAITRELEASEASYNC_B__0_OFFSET))(this);
		}

	};
