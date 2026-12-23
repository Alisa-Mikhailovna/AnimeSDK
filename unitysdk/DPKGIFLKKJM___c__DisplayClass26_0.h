#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define DPKGIFLKKJM___C__DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0x144E8B10)
#define DPKGIFLKKJM___C__DISPLAYCLASS26_0__WAITFORSTREAMINGASYNC_G__ONSTREAMINGFINISHED_0_OFFSET UNITYSDK_OFFSET(0x144E8B20)

inline static constexpr unsigned int DPKGIFLKKJM___c__DisplayClass26_0_TypeDefinitionIndex = 82540;

	class DPKGIFLKKJM___c__DisplayClass26_0 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource* completion; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM___C__DISPLAYCLASS26_0_CTOR_OFFSET))(this);
		}

		::System::Void _WaitForStreamingAsync_g__onStreamingFinished_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM___C__DISPLAYCLASS26_0__WAITFORSTREAMINGASYNC_G__ONSTREAMINGFINISHED_0_OFFSET))(this);
		}

	};
