#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FKEJHCJGFJL.h"
namespace UnityEngine { class Object; }
namespace UnityEngine { class RectTransform; }

#define ECGAHIPJGPF_HFFMNCCPPAH_CTOR_OFFSET UNITYSDK_OFFSET(0x15226B50)
#define ECGAHIPJGPF_HFFMNCCPPAH_EXECUTE_OFFSET UNITYSDK_OFFSET(0x15226B60)

inline static constexpr unsigned int ECGAHIPJGPF_HFFMNCCPPAH_TypeDefinitionIndex = 51993;

	class ECGAHIPJGPF_HFFMNCCPPAH : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::RectTransform*>* PBHMNHAPAEI; // 0x10
		::System::Void _ctor(::Il2CppArray<::UnityEngine::RectTransform*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::RectTransform*>*))((::PBYTE)hIl2Cpp + ECGAHIPJGPF_HFFMNCCPPAH_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FKEJHCJGFJL, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + ECGAHIPJGPF_HFFMNCCPPAH_EXECUTE_OFFSET))(this, a1, a2);
		}

	};
