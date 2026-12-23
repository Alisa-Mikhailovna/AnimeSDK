#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class ABPCHDNJNDL;
class FCOEMCEDLNL;
class HCNODPOFADM;

#define ABPCHDNJNDL_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECB1370)
#define ABPCHDNJNDL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECB1380)
#define ABPCHDNJNDL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECB1340)

inline static constexpr unsigned int ABPCHDNJNDL_TypeDefinitionIndex = 16777;

	class ABPCHDNJNDL : public ::BLGLCHAIDCK
	{
	public:
		::HCNODPOFADM* NLAODPILCHJ; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABPCHDNJNDL_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ABPCHDNJNDL* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ABPCHDNJNDL*))((::PBYTE)hIl2Cpp + ABPCHDNJNDL_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ABPCHDNJNDL* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ABPCHDNJNDL*))((::PBYTE)hIl2Cpp + ABPCHDNJNDL_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
