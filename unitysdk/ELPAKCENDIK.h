#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/ComicDessert/PreValidationFailureReason.h"
#include "unitysdk/System/Object.h"
class HLJNBBHKKMI;
class LPHINGPIEAJ;
namespace System { class String; }

#define ELPAKCENDIK_BFGPMMAALEC_OFFSET UNITYSDK_OFFSET(0x16F37510)
#define ELPAKCENDIK_CLOLMCIOOBE_OFFSET UNITYSDK_OFFSET(0x16F37000)
#define ELPAKCENDIK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F36E60)
#define ELPAKCENDIK_IKKBKJCELJO_OFFSET UNITYSDK_OFFSET(0x16F373E0)
#define ELPAKCENDIK_MIKHPDIALMA_OFFSET UNITYSDK_OFFSET(0x16F37450)
#define ELPAKCENDIK_MLIKOLKEKGL_OFFSET UNITYSDK_OFFSET(0x16F374C0)
#define ELPAKCENDIK_MNPFDFDBMNG_OFFSET UNITYSDK_OFFSET(0x16F37230)
#define ELPAKCENDIK_NHFEKJJJCHG_OFFSET UNITYSDK_OFFSET(0x16F36E70)

inline static constexpr unsigned int ELPAKCENDIK_TypeDefinitionIndex = 81374;

	class ELPAKCENDIK : public ::System::Object
	{
	public:
		::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
		::System::Void _ctor(::HLJNBBHKKMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HLJNBBHKKMI*))((::PBYTE)hIl2Cpp + ELPAKCENDIK_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean NHFEKJJJCHG(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason))((::PBYTE)hIl2Cpp + ELPAKCENDIK_NHFEKJJJCHG_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean MNPFDFDBMNG(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::String* a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::LPHINGPIEAJ*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + ELPAKCENDIK_MNPFDFDBMNG_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void IKKBKJCELJO(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::LPHINGPIEAJ*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + ELPAKCENDIK_IKKBKJCELJO_OFFSET))(this, a1, a2, a3);
		}

		::System::Void MIKHPDIALMA(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::LPHINGPIEAJ*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + ELPAKCENDIK_MIKHPDIALMA_OFFSET))(this, a1, a2, a3);
		}

		::System::Void MLIKOLKEKGL(::LPHINGPIEAJ* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::LPHINGPIEAJ*, ::System::UInt32))((::PBYTE)hIl2Cpp + ELPAKCENDIK_MLIKOLKEKGL_OFFSET))(this, a1, a2);
		}

		::System::Void BFGPMMAALEC(::LPHINGPIEAJ* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::LPHINGPIEAJ*, ::System::UInt32))((::PBYTE)hIl2Cpp + ELPAKCENDIK_BFGPMMAALEC_OFFSET))(this, a1, a2);
		}

		::System::Boolean CLOLMCIOOBE(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::LPHINGPIEAJ* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::LPHINGPIEAJ*, ::System::UInt32, ::LPHINGPIEAJ*))((::PBYTE)hIl2Cpp + ELPAKCENDIK_CLOLMCIOOBE_OFFSET))(this, a1, a2, a3);
		}

	};
