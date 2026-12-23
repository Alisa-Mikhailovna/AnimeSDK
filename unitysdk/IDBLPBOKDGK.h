#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCOEMCEDLNL;
class HCNODPOFADM;
class IDBLPBOKDGK;

#define IDBLPBOKDGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF5ED40)
#define IDBLPBOKDGK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF5ED50)
#define IDBLPBOKDGK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF5ED10)

inline static constexpr unsigned int IDBLPBOKDGK_TypeDefinitionIndex = 16766;

	class IDBLPBOKDGK : public ::BLGLCHAIDCK
	{
	public:
		::Il2CppArray<::HCNODPOFADM*>* AGNCGNINFNC; // 0x20
		::Il2CppArray<::HCNODPOFADM*>* IAOAHGFHBIK; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBLPBOKDGK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IDBLPBOKDGK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::IDBLPBOKDGK*))((::PBYTE)hIl2Cpp + IDBLPBOKDGK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IDBLPBOKDGK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::IDBLPBOKDGK*))((::PBYTE)hIl2Cpp + IDBLPBOKDGK_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
