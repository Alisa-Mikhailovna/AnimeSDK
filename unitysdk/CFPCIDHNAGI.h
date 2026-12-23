#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooInfinityExitChoice.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"

#define CFPCIDHNAGI_CTOR_OFFSET UNITYSDK_OFFSET(0xDFF86E0)
#define CFPCIDHNAGI_GIKCFANKLID_OFFSET UNITYSDK_OFFSET(0xDFF85E0)

inline static constexpr unsigned int CFPCIDHNAGI_TypeDefinitionIndex = 87886;

	class CFPCIDHNAGI : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPCIDHNAGI_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::ActivityBangboo::BangbooInfinityExitChoice> GIKCFANKLID(::System::UInt32 a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::ActivityBangboo::BangbooInfinityExitChoice>(*)(::PVOID, ::System::UInt32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CFPCIDHNAGI_GIKCFANKLID_OFFSET))(this, a1, a2);
		}

	};
