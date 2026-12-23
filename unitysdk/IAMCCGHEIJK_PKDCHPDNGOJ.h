#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IAMCCGHEIJK;

#define IAMCCGHEIJK_PKDCHPDNGOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17907C30)
#define IAMCCGHEIJK_PKDCHPDNGOJ_ENTER_OFFSET UNITYSDK_OFFSET(0x1790BD90)
#define IAMCCGHEIJK_PKDCHPDNGOJ_EXIT_OFFSET UNITYSDK_OFFSET(0x1790BE30)
#define IAMCCGHEIJK_PKDCHPDNGOJ_TICK_OFFSET UNITYSDK_OFFSET(0x1790BDE0)

inline static constexpr unsigned int IAMCCGHEIJK_PKDCHPDNGOJ_TypeDefinitionIndex = 64875;

	class IAMCCGHEIJK_PKDCHPDNGOJ : public ::System::Object
	{
	public:
		::IAMCCGHEIJK* CFKHNPGEAJA; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_PKDCHPDNGOJ_CTOR_OFFSET))(this);
		}

		::System::Void Enter(::IAMCCGHEIJK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAMCCGHEIJK*))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_PKDCHPDNGOJ_ENTER_OFFSET))(this, a1);
		}

		::System::Void Tick(::IAMCCGHEIJK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAMCCGHEIJK*))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_PKDCHPDNGOJ_TICK_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMCCGHEIJK_PKDCHPDNGOJ_EXIT_OFFSET))(this);
		}

	};
