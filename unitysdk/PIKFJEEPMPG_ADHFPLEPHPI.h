#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIKFJEEPMPG_CLODAPGKIOJ.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define PIKFJEEPMPG_ADHFPLEPHPI_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B28C0)
#define PIKFJEEPMPG_ADHFPLEPHPI_DEFOLDBLKKM_OFFSET UNITYSDK_OFFSET(0xD3B22B0)
#define PIKFJEEPMPG_ADHFPLEPHPI_NFDNHGMCHML_OFFSET UNITYSDK_OFFSET(0xD3B2220)

inline static constexpr unsigned int PIKFJEEPMPG_ADHFPLEPHPI_TypeDefinitionIndex = 73829;

	class PIKFJEEPMPG_ADHFPLEPHPI : public ::PIKFJEEPMPG_CLODAPGKIOJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIKFJEEPMPG_ADHFPLEPHPI_CTOR_OFFSET))(this);
		}

		::System::Boolean NFDNHGMCHML(::UnityEngine::Vector3 a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + PIKFJEEPMPG_ADHFPLEPHPI_NFDNHGMCHML_OFFSET))(this, a1, a2);
		}

		::System::Void DEFOLDBLKKM(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PIKFJEEPMPG_ADHFPLEPHPI_DEFOLDBLKKM_OFFSET))(this, a1);
		}

	};
