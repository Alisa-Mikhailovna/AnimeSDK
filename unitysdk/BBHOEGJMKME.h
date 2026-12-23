#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCNODPOFADM.h"
class BBHOEGJMKME;
class FCOEMCEDLNL;

#define BBHOEGJMKME_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED08D60)
#define BBHOEGJMKME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED08D70)
#define BBHOEGJMKME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED08CF0)

inline static constexpr unsigned int BBHOEGJMKME_TypeDefinitionIndex = 16731;

	class BBHOEGJMKME : public ::HCNODPOFADM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBHOEGJMKME_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BBHOEGJMKME* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BBHOEGJMKME*))((::PBYTE)hIl2Cpp + BBHOEGJMKME_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BBHOEGJMKME* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BBHOEGJMKME*))((::PBYTE)hIl2Cpp + BBHOEGJMKME_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
