#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
class BNLKJLFCLOI;
class IAMCCGHEIJK;

#define IAMCCGHEIJK_MFFEILGIPKE_CTOR_OFFSET UNITYSDK_OFFSET(0x17907780)
#define IAMCCGHEIJK_MFFEILGIPKE_ENTER_OFFSET UNITYSDK_OFFSET(0x17909DE0)
#define IAMCCGHEIJK_MFFEILGIPKE_EXIT_OFFSET UNITYSDK_OFFSET(0x1790A480)
#define IAMCCGHEIJK_MFFEILGIPKE_JHPBBDBLKBL_OFFSET UNITYSDK_OFFSET(0x1790A100)
#define IAMCCGHEIJK_MFFEILGIPKE_TICK_OFFSET UNITYSDK_OFFSET(0x17909E80)

inline static constexpr unsigned int IAMCCGHEIJK_MFFEILGIPKE_TypeDefinitionIndex = 64876;

	class IAMCCGHEIJK_MFFEILGIPKE : public ::System::Object
	{
	public:
		::IAMCCGHEIJK* CFKHNPGEAJA; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_MFFEILGIPKE_CTOR_OFFSET))(this);
		}

		::System::Void Enter(::IAMCCGHEIJK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAMCCGHEIJK*))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_MFFEILGIPKE_ENTER_OFFSET))(this, a1);
		}

		::System::Void Tick(::IAMCCGHEIJK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAMCCGHEIJK*))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_MFFEILGIPKE_TICK_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_MFFEILGIPKE_EXIT_OFFSET))(this);
		}

		::BNLKJLFCLOI* JHPBBDBLKBL(::UnityEngine::Vector2Int a1)
		{
			return ((::BNLKJLFCLOI*(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_MFFEILGIPKE_JHPBBDBLKBL_OFFSET))(this, a1);
		}

	};
