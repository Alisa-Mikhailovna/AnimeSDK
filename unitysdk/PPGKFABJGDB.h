#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class HCNODPOFADM;
class PPGKFABJGDB;

#define PPGKFABJGDB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3C35D0)
#define PPGKFABJGDB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3C35E0)
#define PPGKFABJGDB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3C35A0)

inline static constexpr unsigned int PPGKFABJGDB_TypeDefinitionIndex = 16759;

	class PPGKFABJGDB : public ::BLGLCHAIDCK
	{
	public:
		::HCNODPOFADM* IEINMBJINCO; // 0x20
		::HCNODPOFADM* AGNCGNINFNC; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPGKFABJGDB_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PPGKFABJGDB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PPGKFABJGDB*))((::PBYTE)hIl2Cpp + PPGKFABJGDB_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PPGKFABJGDB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PPGKFABJGDB*))((::PBYTE)hIl2Cpp + PPGKFABJGDB_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
