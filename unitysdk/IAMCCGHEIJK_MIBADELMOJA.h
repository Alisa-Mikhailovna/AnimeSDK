#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
class BNLKJLFCLOI;
class IAMCCGHEIJK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IAMCCGHEIJK_MIBADELMOJA_CTOR_OFFSET UNITYSDK_OFFSET(0x17907B20)
#define IAMCCGHEIJK_MIBADELMOJA_EDIEHCFLFLE_OFFSET UNITYSDK_OFFSET(0x1790AB40)
#define IAMCCGHEIJK_MIBADELMOJA_ENTER_OFFSET UNITYSDK_OFFSET(0x1790A4C0)
#define IAMCCGHEIJK_MIBADELMOJA_EXIT_OFFSET UNITYSDK_OFFSET(0x1790B560)
#define IAMCCGHEIJK_MIBADELMOJA_TICK_OFFSET UNITYSDK_OFFSET(0x1790A570)

inline static constexpr unsigned int IAMCCGHEIJK_MIBADELMOJA_TypeDefinitionIndex = 64877;

	class IAMCCGHEIJK_MIBADELMOJA : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* EAEOINJOEDG; // 0x10
		::System::Collections::Generic::List_1<::BNLKJLFCLOI*>* LFJEHMPDOKG; // 0x18
		::IAMCCGHEIJK* CFKHNPGEAJA; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_MIBADELMOJA_CTOR_OFFSET))(this);
		}

		::System::Void Enter(::IAMCCGHEIJK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAMCCGHEIJK*))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_MIBADELMOJA_ENTER_OFFSET))(this, a1);
		}

		::System::Void Tick(::IAMCCGHEIJK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAMCCGHEIJK*))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_MIBADELMOJA_TICK_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_MIBADELMOJA_EXIT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* EDIEHCFLFLE(::BNLKJLFCLOI* a1, ::UnityEngine::Vector2Int a2)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*(*)(::PVOID, ::BNLKJLFCLOI*, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_MIBADELMOJA_EDIEHCFLFLE_OFFSET))(this, a1, a2);
		}

	};
