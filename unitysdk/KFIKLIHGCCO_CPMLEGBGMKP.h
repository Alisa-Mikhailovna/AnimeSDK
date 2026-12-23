#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/BoundsInt.h"
#include "unitysdk/KFIKLIHGCCO_PABCECDPEFM.h"
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KFIKLIHGCCO_CPMLEGBGMKP_CTOR_OFFSET UNITYSDK_OFFSET(0xC327880)
#define KFIKLIHGCCO_CPMLEGBGMKP_DPEDNIOFHAJ_OFFSET UNITYSDK_OFFSET(0xC330A00)
#define KFIKLIHGCCO_CPMLEGBGMKP_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xC329E10)
#define KFIKLIHGCCO_CPMLEGBGMKP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC3278E0)
#define KFIKLIHGCCO_CPMLEGBGMKP_MDKBHAOAGMH_OFFSET UNITYSDK_OFFSET(0xC3279B0)

inline static constexpr unsigned int KFIKLIHGCCO_CPMLEGBGMKP_TypeDefinitionIndex = 53945;

	class KFIKLIHGCCO_CPMLEGBGMKP : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* PJCEPNKEDJO; // 0x10
		::System::Single MFDEGPMABFJ; // 0x18
		::System::Single JKFKEJHIPFM; // 0x1C
		::UnityEngine::BoundsInt IKNEGODHDGO; // 0x20
		::System::Int32 DHHNPMOMLIF; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_CPMLEGBGMKP_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_CPMLEGBGMKP_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void MDKBHAOAGMH(::KFIKLIHGCCO_PABCECDPEFM a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::KFIKLIHGCCO_PABCECDPEFM, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_CPMLEGBGMKP_MDKBHAOAGMH_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean KKKIONIDKFA(::System::Single a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_CPMLEGBGMKP_KKKIONIDKFA_OFFSET))(this, a1, a2, a3);
		}

		::System::Single DPEDNIOFHAJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKLIHGCCO_CPMLEGBGMKP_DPEDNIOFHAJ_OFFSET))(this);
		}

	};
