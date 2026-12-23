#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BGIOALBOEEE;
class KPPJJHOFOEL;

#define KPPJJHOFOEL_COEJBHDJBLD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC59A710)
#define KPPJJHOFOEL_COEJBHDJBLD_CTOR_OFFSET UNITYSDK_OFFSET(0xC59A700)

inline static constexpr unsigned int KPPJJHOFOEL_COEJBHDJBLD_TypeDefinitionIndex = 85978;

	class KPPJJHOFOEL_COEJBHDJBLD : public ::System::Object
	{
	public:
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
		::System::Void _ctor(::BGIOALBOEEE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_COEJBHDJBLD_CTOR_OFFSET))(this, a1);
		}

		::KPPJJHOFOEL* BPLPBPMEODA(::System::UInt32 a1)
		{
			return ((::KPPJJHOFOEL*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_COEJBHDJBLD_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
