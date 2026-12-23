#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KDIJJFMOHEC_NBPNGLAOJBC;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Collision; }

#define KDIJJFMOHEC_NBPNGLAOJBC___C__DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC2D4740)
#define KDIJJFMOHEC_NBPNGLAOJBC___C__DISPLAYCLASS0_0__INIT_B__0_OFFSET UNITYSDK_OFFSET(0xC2D4A50)

inline static constexpr unsigned int KDIJJFMOHEC_NBPNGLAOJBC___c__DisplayClass0_0_TypeDefinitionIndex = 79138;

	class KDIJJFMOHEC_NBPNGLAOJBC___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::KDIJJFMOHEC_NBPNGLAOJBC* __4__this; // 0x10
		::System::Action_2<::UnityEngine::Collision*, ::System::Object*>* onCollisionCallback; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC___C__DISPLAYCLASS0_0_CTOR_OFFSET))(this);
		}

		::System::Void _Init_b__0(::UnityEngine::Collision* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + KDIJJFMOHEC_NBPNGLAOJBC___C__DISPLAYCLASS0_0__INIT_B__0_OFFSET))(this, a1);
		}

	};
