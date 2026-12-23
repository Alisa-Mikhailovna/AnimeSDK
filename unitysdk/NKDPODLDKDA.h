#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHGPADNCPMI.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingLaneWarning.h"
#include "unitysdk/System/Object.h"
class KIOKAGKGBNA;

#define NKDPODLDKDA_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC4D00)
#define NKDPODLDKDA_FDLGCNDKCAO_OFFSET UNITYSDK_OFFSET(0xCCC4EE0)
#define NKDPODLDKDA_FMPAOKGPMNG_OFFSET UNITYSDK_OFFSET(0xCCC4F70)
#define NKDPODLDKDA_JIKMGAHLNMF_OFFSET UNITYSDK_OFFSET(0xCCC4E40)
#define NKDPODLDKDA_OHGNICNDJAK_OFFSET UNITYSDK_OFFSET(0xCCC4DA0)

inline static constexpr unsigned int NKDPODLDKDA_TypeDefinitionIndex = 82764;

	class NKDPODLDKDA : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Boolean>* LKBDFPKFOIC; // 0x10
		::Il2CppArray<::KHGPADNCPMI>* EEDBNBOEOLH; // 0x18
		::System::Void _ctor(::KIOKAGKGBNA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KIOKAGKGBNA*))((::PBYTE)hIl2Cpp + NKDPODLDKDA_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean OHGNICNDJAK(::System::Int32 a1, ::KHGPADNCPMI a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KHGPADNCPMI))((::PBYTE)hIl2Cpp + NKDPODLDKDA_OHGNICNDJAK_OFFSET))(this, a1, a2);
		}

		::System::Void JIKMGAHLNMF(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingLaneWarning a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingLaneWarning))((::PBYTE)hIl2Cpp + NKDPODLDKDA_JIKMGAHLNMF_OFFSET))(this, a1, a2);
		}

		::System::Void FDLGCNDKCAO(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NKDPODLDKDA_FDLGCNDKCAO_OFFSET))(this, a1);
		}

		::System::Void FMPAOKGPMNG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDPODLDKDA_FMPAOKGPMNG_OFFSET))(this);
		}

	};
