#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GAAGJOBMBHI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA70B0)

inline static constexpr unsigned int GAAGJOBMBHI_TypeDefinitionIndex = 44080;

	class GAAGJOBMBHI : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 BBFOLEOPPPL; // 0x10
		::System::Single NFBLLGOHHPG; // 0x1C
		::UnityEngine::Vector3 NMELCPIOKNO; // 0x20
		::System::Single CGDECJPHFOB; // 0x2C
		::System::Single IOPKGDPHPJN; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAAGJOBMBHI_CTOR_OFFSET))(this);
		}

	};
