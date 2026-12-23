#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCNODPOFADM.h"
class FCOEMCEDLNL;
class NJJNJCFLBGE;

#define NJJNJCFLBGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2C3B00)
#define NJJNJCFLBGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2C3B10)
#define NJJNJCFLBGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2C3A90)

inline static constexpr unsigned int NJJNJCFLBGE_TypeDefinitionIndex = 16729;

	class NJJNJCFLBGE : public ::HCNODPOFADM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJNJCFLBGE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NJJNJCFLBGE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NJJNJCFLBGE*))((::PBYTE)hIl2Cpp + NJJNJCFLBGE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NJJNJCFLBGE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::NJJNJCFLBGE*))((::PBYTE)hIl2Cpp + NJJNJCFLBGE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
