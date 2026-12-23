#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOGBNBGMIHF.h"
class CLFIGBPHLHI;
class HJDFEBPACJI;
namespace UnityEngine { class Transform; }

#define HJDFEBPACJI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x177D5720)
#define HJDFEBPACJI_CLONE_OFFSET UNITYSDK_OFFSET(0x177D5A30)
#define HJDFEBPACJI_CTOR_OFFSET UNITYSDK_OFFSET(0x177D5850)
#define HJDFEBPACJI_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x177D59A0)
#define HJDFEBPACJI_NDPIBCMCJCM_OFFSET UNITYSDK_OFFSET(0x177D5870)
#define HJDFEBPACJI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x177D5AD0)
#define HJDFEBPACJI_REVERSE_OFFSET UNITYSDK_OFFSET(0x177D5A80)
#define HJDFEBPACJI_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0x177D5920)

inline static constexpr unsigned int HJDFEBPACJI_TypeDefinitionIndex = 76861;

	class HJDFEBPACJI : public ::MOGBNBGMIHF
	{
	public:
		::System::Boolean GDLJBCBBOOC; // 0x38
		::System::Byte _padding0[0x3];
		::System::Int32 BJMFKLEGLGO; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDFEBPACJI_CTOR_OFFSET))(this);
		}

		static ::HJDFEBPACJI* BPLPBPMEODA(::System::Single a1, ::System::Int32 a2)
		{
			return ((::HJDFEBPACJI*(*)(::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + HJDFEBPACJI_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		::System::Boolean NDPIBCMCJCM(::System::Single a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + HJDFEBPACJI_NDPIBCMCJCM_OFFSET))(this, a1, a2);
		}

		::System::Void StartWithTarget(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HJDFEBPACJI_STARTWITHTARGET_OFFSET))(this, a1);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDFEBPACJI_HFKFNFKIEON_OFFSET))(this);
		}

		::CLFIGBPHLHI* Clone()
		{
			return ((::CLFIGBPHLHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDFEBPACJI_CLONE_OFFSET))(this);
		}

		::CLFIGBPHLHI* Reverse()
		{
			return ((::CLFIGBPHLHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDFEBPACJI_REVERSE_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HJDFEBPACJI_PAGKOAEOLKA_OFFSET))(this, a1);
		}

	};
