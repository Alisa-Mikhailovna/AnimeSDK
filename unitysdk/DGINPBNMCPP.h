#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class DGINPBNMCPP;
class FCOEMCEDLNL;
class HCNODPOFADM;

#define DGINPBNMCPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED63FE0)
#define DGINPBNMCPP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED63FF0)
#define DGINPBNMCPP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED63FB0)

inline static constexpr unsigned int DGINPBNMCPP_TypeDefinitionIndex = 16772;

	class DGINPBNMCPP : public ::BLGLCHAIDCK
	{
	public:
		::Il2CppArray<::HCNODPOFADM*>* BOGDGEOGNKM; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGINPBNMCPP_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DGINPBNMCPP* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::DGINPBNMCPP*))((::PBYTE)hIl2Cpp + DGINPBNMCPP_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DGINPBNMCPP* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::DGINPBNMCPP*))((::PBYTE)hIl2Cpp + DGINPBNMCPP_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
