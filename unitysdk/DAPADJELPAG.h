#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GMIFBFGDGJK;
class MPKPFCNKECG;
class PBGNKMMDBGD;

#define DAPADJELPAG_ABPBNLMECCB_OFFSET UNITYSDK_OFFSET(0x1E59D230)
#define DAPADJELPAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E59CA10)
#define DAPADJELPAG_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E59CA70)
#define DAPADJELPAG_IGECEJEPOHO_OFFSET UNITYSDK_OFFSET(0x1E59D310)
#define DAPADJELPAG_MDKNCBOOCEC_OFFSET UNITYSDK_OFFSET(0x1E59CAD0)

inline static constexpr unsigned int DAPADJELPAG_TypeDefinitionIndex = 39037;

	class DAPADJELPAG : public ::System::Object
	{
	public:
		::GMIFBFGDGJK* EEFMDEHLLFI; // 0x10
		::MPKPFCNKECG* HMDIEDFGNEI; // 0x18
		::PBGNKMMDBGD* PDENFEFCAGN; // 0x20
		::System::Void _ctor(::GMIFBFGDGJK* a1, ::PBGNKMMDBGD* a2)
		{
			return ((::System::Void(*)(::PVOID, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*))((::PBYTE)hIl2Cpp + DAPADJELPAG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPADJELPAG_EXECUTE_OFFSET))(this);
		}

		::System::Void MDKNCBOOCEC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPADJELPAG_MDKNCBOOCEC_OFFSET))(this);
		}

		::System::Void ABPBNLMECCB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPADJELPAG_ABPBNLMECCB_OFFSET))(this);
		}

		::System::Void IGECEJEPOHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPADJELPAG_IGECEJEPOHO_OFFSET))(this);
		}

	};
