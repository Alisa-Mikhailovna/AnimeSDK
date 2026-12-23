#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Threading/CancellationToken.h"

#define JNDILCLFOAD_CTOR_OFFSET UNITYSDK_OFFSET(0xC196690)
#define JNDILCLFOAD_GIKCFANKLID_OFFSET UNITYSDK_OFFSET(0xC196560)

inline static constexpr unsigned int JNDILCLFOAD_TypeDefinitionIndex = 85187;

	class JNDILCLFOAD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDILCLFOAD_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> GIKCFANKLID(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + JNDILCLFOAD_GIKCFANKLID_OFFSET))(this, a1, a2, a3);
		}

	};
