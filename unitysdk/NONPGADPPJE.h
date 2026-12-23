#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class IMPIEEHBDPL;
namespace System { class String; }

#define NONPGADPPJE_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xCDA6230)
#define NONPGADPPJE_CTOR_OFFSET UNITYSDK_OFFSET(0xCDA62E0)
#define NONPGADPPJE_DJMAKDCNPDA_OFFSET UNITYSDK_OFFSET(0xCDA6050)
#define NONPGADPPJE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCDA5FE0)

inline static constexpr unsigned int NONPGADPPJE_TypeDefinitionIndex = 81113;

	class NONPGADPPJE : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NONPGADPPJE_CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NONPGADPPJE_TOSTRING_OFFSET))(this);
		}

		::System::String* DJMAKDCNPDA(::IMPIEEHBDPL* a1)
		{
			return ((::System::String*(*)(::PVOID, ::IMPIEEHBDPL*))((::PBYTE)hIl2Cpp + NONPGADPPJE_DJMAKDCNPDA_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::IMPIEEHBDPL* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::IMPIEEHBDPL*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NONPGADPPJE_BJMDOBIBLEP_OFFSET))(this, a1, a2);
		}

	};
