#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BNLKJLFCLOI;
class IAMCCGHEIJK;

#define IAMCCGHEIJK_PEAEGACDOFM_ABABNHBBFBD_OFFSET UNITYSDK_OFFSET(0x1790B9A0)
#define IAMCCGHEIJK_PEAEGACDOFM_CTOR_OFFSET UNITYSDK_OFFSET(0x17907770)
#define IAMCCGHEIJK_PEAEGACDOFM_ENTER_OFFSET UNITYSDK_OFFSET(0x1790B600)
#define IAMCCGHEIJK_PEAEGACDOFM_EXIT_OFFSET UNITYSDK_OFFSET(0x1790BD50)
#define IAMCCGHEIJK_PEAEGACDOFM_TICK_OFFSET UNITYSDK_OFFSET(0x1790B6A0)

inline static constexpr unsigned int IAMCCGHEIJK_PEAEGACDOFM_TypeDefinitionIndex = 64879;

	class IAMCCGHEIJK_PEAEGACDOFM : public ::System::Object
	{
	public:
		::IAMCCGHEIJK* CFKHNPGEAJA; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_PEAEGACDOFM_CTOR_OFFSET))(this);
		}

		::System::Void Enter(::IAMCCGHEIJK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAMCCGHEIJK*))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_PEAEGACDOFM_ENTER_OFFSET))(this, a1);
		}

		::System::Void Tick(::IAMCCGHEIJK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAMCCGHEIJK*))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_PEAEGACDOFM_TICK_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_PEAEGACDOFM_EXIT_OFFSET))(this);
		}

		::BNLKJLFCLOI* ABABNHBBFBD(::UnityEngine::Vector3 a1)
		{
			return ((::BNLKJLFCLOI*(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_PEAEGACDOFM_ABABNHBBFBD_OFFSET))(this, a1);
		}

	};
