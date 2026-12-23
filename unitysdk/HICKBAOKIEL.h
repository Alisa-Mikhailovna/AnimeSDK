#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define HICKBAOKIEL_KDILLDBCGFK_OFFSET UNITYSDK_OFFSET(0x177A3080)

inline static constexpr unsigned int HICKBAOKIEL_TypeDefinitionIndex = 86377;

	class HICKBAOKIEL : public ::System::Object
	{
	public:
		static ::Cysharp::Threading::Tasks::UniTask KDILLDBCGFK(::System::Action_1<::System::Action*>* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::System::Action_1<::System::Action*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + HICKBAOKIEL_KDILLDBCGFK_OFFSET))(a1, a2);
		}

	};
