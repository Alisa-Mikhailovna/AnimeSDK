#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class HCNODPOFADM;
class MJDFGCGBBBD;

#define MJDFGCGBBBD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F25B2E0)
#define MJDFGCGBBBD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F25B2F0)
#define MJDFGCGBBBD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F25B2B0)

inline static constexpr unsigned int MJDFGCGBBBD_TypeDefinitionIndex = 16763;

	class MJDFGCGBBBD : public ::BLGLCHAIDCK
	{
	public:
		::HCNODPOFADM* NAEDDPBNEGO; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDFGCGBBBD_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MJDFGCGBBBD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MJDFGCGBBBD*))((::PBYTE)hIl2Cpp + MJDFGCGBBBD_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MJDFGCGBBBD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MJDFGCGBBBD*))((::PBYTE)hIl2Cpp + MJDFGCGBBBD_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
