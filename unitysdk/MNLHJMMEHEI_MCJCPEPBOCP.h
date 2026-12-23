#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class MNLHJMMEHEI_LIMHJJIECHN;

#define MNLHJMMEHEI_MCJCPEPBOCP_BMCCIKMFBDC_OFFSET UNITYSDK_OFFSET(0xCA6B1F0)
#define MNLHJMMEHEI_MCJCPEPBOCP_COMPARE_OFFSET UNITYSDK_OFFSET(0xCA6B410)
#define MNLHJMMEHEI_MCJCPEPBOCP_CTOR_OFFSET UNITYSDK_OFFSET(0xCA67B60)

inline static constexpr unsigned int MNLHJMMEHEI_MCJCPEPBOCP_TypeDefinitionIndex = 59360;

	class MNLHJMMEHEI_MCJCPEPBOCP : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 NMCEJEMABHC; // 0x10
		::UnityEngine::Vector3 KGLAHHOFKLC; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNLHJMMEHEI_MCJCPEPBOCP_CTOR_OFFSET))(this);
		}

		::System::Void BMCCIKMFBDC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MNLHJMMEHEI_MCJCPEPBOCP_BMCCIKMFBDC_OFFSET))(this, a1, a2);
		}

		::System::Int32 Compare(::MNLHJMMEHEI_LIMHJJIECHN* a1, ::MNLHJMMEHEI_LIMHJJIECHN* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::MNLHJMMEHEI_LIMHJJIECHN*, ::MNLHJMMEHEI_LIMHJJIECHN*))((::PBYTE)hIl2Cpp + MNLHJMMEHEI_MCJCPEPBOCP_COMPARE_OFFSET))(this, a1, a2);
		}

	};
