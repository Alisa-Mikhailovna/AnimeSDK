#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class AOPFJGOELGI;
class APFLEBPPFBN;
class BCEJIEJPDFN;
class CAIHLOPFFLD;
class CILLDIMPAIN;
class ENGCILFEIDN;
class IAEILMGIALK;
class LLAJMFHDHNK;
namespace Entitas { template <typename T> class IGroup_1; }
namespace RPG::GameCore { class BangbooVsChenlingBallisticProjectileMotionConfig; }
namespace RPG::GameCore { class BangbooVsChenlingProjectileTrajectoryConfig; }

#define DEFMJFFPLEL_CTOR_OFFSET UNITYSDK_OFFSET(0xFB996C0)
#define DEFMJFFPLEL_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFB99AD0)
#define DEFMJFFPLEL_FGACCFDNOEE_OFFSET UNITYSDK_OFFSET(0xFB99D50)
#define DEFMJFFPLEL_GIFOKCELDIA_OFFSET UNITYSDK_OFFSET(0xFB9A0D0)
#define DEFMJFFPLEL_JHNLEMOLDNJ_OFFSET UNITYSDK_OFFSET(0xFB9A280)

inline static constexpr unsigned int DEFMJFFPLEL_TypeDefinitionIndex = 82787;

	class DEFMJFFPLEL : public ::System::Object
	{
	public:
		::APFLEBPPFBN* HINDODOFCLK; // 0x10
		::CAIHLOPFFLD* LHKJODAIEAJ; // 0x18
		::Entitas::IGroup_1<::AOPFJGOELGI*>* MMGFBHHLLOA; // 0x20
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x28
		::BCEJIEJPDFN* EEFMDEHLLFI; // 0x30
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x38
		::System::Void _ctor(::CILLDIMPAIN* a1, ::ENGCILFEIDN* a2, ::LLAJMFHDHNK* a3, ::APFLEBPPFBN* a4, ::CAIHLOPFFLD* a5)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::ENGCILFEIDN*, ::LLAJMFHDHNK*, ::APFLEBPPFBN*, ::CAIHLOPFFLD*))((::PBYTE)hIl2Cpp + DEFMJFFPLEL_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEFMJFFPLEL_EXECUTE_OFFSET))(this);
		}

		::System::Void FGACCFDNOEE(::AOPFJGOELGI* a1, ::System::Single a2, ::IAEILMGIALK* a3)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*, ::System::Single, ::IAEILMGIALK*))((::PBYTE)hIl2Cpp + DEFMJFFPLEL_FGACCFDNOEE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void GIFOKCELDIA(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingProjectileTrajectoryConfig* a2, ::System::Single a3, ::UnityEngine::Vector3 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingProjectileTrajectoryConfig*, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DEFMJFFPLEL_GIFOKCELDIA_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void JHNLEMOLDNJ(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig* a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::Vector3 a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig*, ::System::Single, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DEFMJFFPLEL_JHNLEMOLDNJ_OFFSET))(this, a1, a2, a3, a4, a5);
		}

	};
