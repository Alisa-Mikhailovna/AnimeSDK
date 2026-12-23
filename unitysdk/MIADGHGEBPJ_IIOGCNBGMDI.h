#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIADGHGEBPJ_IIOGCNBGMDI_CLEAR_OFFSET UNITYSDK_OFFSET(0xC98B990)
#define MIADGHGEBPJ_IIOGCNBGMDI_CTOR_OFFSET UNITYSDK_OFFSET(0xC98B9E0)

inline static constexpr unsigned int MIADGHGEBPJ_IIOGCNBGMDI_TypeDefinitionIndex = 59806;

	class MIADGHGEBPJ_IIOGCNBGMDI : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 BBFOLEOPPPL; // 0x10
		::System::Single NONAGBGPMKF; // 0x1C
		::System::Single MMNELBFMJOF; // 0x20
		::UnityEngine::Quaternion NMELCPIOKNO; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIADGHGEBPJ_IIOGCNBGMDI_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIADGHGEBPJ_IIOGCNBGMDI_CLEAR_OFFSET))(this);
		}

	};
