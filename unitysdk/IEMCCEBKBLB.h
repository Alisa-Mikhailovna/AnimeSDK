#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class AnimationCurve; }

#define IEMCCEBKBLB_ACDGPABGIFE_OFFSET UNITYSDK_OFFSET(0x179FD570)
#define IEMCCEBKBLB_CGIBGLLAKNO_OFFSET UNITYSDK_OFFSET(0x179FDA10)
#define IEMCCEBKBLB_CTOR_OFFSET UNITYSDK_OFFSET(0x179ECE60)
#define IEMCCEBKBLB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x179FD5C0)
#define IEMCCEBKBLB_PLNLPJIFPLJ_OFFSET UNITYSDK_OFFSET(0x179FD650)

inline static constexpr unsigned int IEMCCEBKBLB_TypeDefinitionIndex = 72500;

	class IEMCCEBKBLB : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* LDDHEFEAABD; // 0x10
		::UnityEngine::AnimationCurve* GJOCAPNAGJE; // 0x18
		::System::Single AJEECMDPPMD; // 0x20
		::System::Single DFFJJAANLCE; // 0x24
		::System::Boolean GKIBGGINIOD; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single MNLKCLNDPEI; // 0x2C
		::System::Single MGAANNGNDFJ; // 0x30
		::System::Single FANGHNBBPDA; // 0x34
		::System::Single LEPFDNGLCKB; // 0x38
		::System::Single ABKEJOMBJPO; // 0x3C
		::System::Void _ctor(::UnityEngine::AnimationCurve* a1, ::UnityEngine::AnimationCurve* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + IEMCCEBKBLB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void ACDGPABGIFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMCCEBKBLB_ACDGPABGIFE_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::System::Single a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IEMCCEBKBLB_KPJGDHLENIP_OFFSET))(this, a1, a2, a3);
		}

		::System::Single PLNLPJIFPLJ(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IEMCCEBKBLB_PLNLPJIFPLJ_OFFSET))(this, a1, a2);
		}

		::System::Single CGIBGLLAKNO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMCCEBKBLB_CGIBGLLAKNO_OFFSET))(this);
		}

	};
