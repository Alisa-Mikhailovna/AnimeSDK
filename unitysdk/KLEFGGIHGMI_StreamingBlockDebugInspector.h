#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
class KLEFGGIHGMI;

#define KLEFGGIHGMI_STREAMINGBLOCKDEBUGINSPECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xC472E40)
#define KLEFGGIHGMI_STREAMINGBLOCKDEBUGINSPECTOR_INIT_OFFSET UNITYSDK_OFFSET(0xC472DF0)

inline static constexpr unsigned int KLEFGGIHGMI_StreamingBlockDebugInspector_TypeDefinitionIndex = 77267;

	class KLEFGGIHGMI_StreamingBlockDebugInspector : public ::UnityEngine::MonoBehaviour
	{
	public:
		::KLEFGGIHGMI* FKBJADHDHFO; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEFGGIHGMI_STREAMINGBLOCKDEBUGINSPECTOR_CTOR_OFFSET))(this);
		}

		::System::Void Init(::KLEFGGIHGMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KLEFGGIHGMI*))((::PBYTE)hIl2Cpp + KLEFGGIHGMI_STREAMINGBLOCKDEBUGINSPECTOR_INIT_OFFSET))(this, a1);
		}

	};
