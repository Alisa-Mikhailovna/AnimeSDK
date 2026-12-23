#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
class DMPMGGKKIBH;

#define DMPMGGKKIBH_MHAIGMOAFCK_CTOR_OFFSET UNITYSDK_OFFSET(0x137DC8A0)
#define DMPMGGKKIBH_MHAIGMOAFCK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x137DC560)
#define DMPMGGKKIBH_MHAIGMOAFCK_GJMHCJDOAIA_OFFSET UNITYSDK_OFFSET(0x137E2FF0)
#define DMPMGGKKIBH_MHAIGMOAFCK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x137DE890)

inline static constexpr unsigned int DMPMGGKKIBH_MHAIGMOAFCK_TypeDefinitionIndex = 77613;

	class DMPMGGKKIBH_MHAIGMOAFCK : public ::System::Object
	{
	public:
		::DMPMGGKKIBH* LGEGKIKIPOB; // 0x10
		::System::Void _ctor(::DMPMGGKKIBH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DMPMGGKKIBH*))((::PBYTE)hIl2Cpp + DMPMGGKKIBH_MHAIGMOAFCK_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPMGGKKIBH_MHAIGMOAFCK_DISPOSE_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPMGGKKIBH_MHAIGMOAFCK_PAGKOAEOLKA_OFFSET))(this);
		}

		::UnityEngine::Vector2 GJMHCJDOAIA(::System::Int32 a1, ::System::Single a2)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DMPMGGKKIBH_MHAIGMOAFCK_GJMHCJDOAIA_OFFSET))(this, a1, a2);
		}

	};
