#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class GJDPEGIFLGB;
namespace UnityEngine { class Transform; }

#define BLFCELFLAHN_IFCFBBOBMHA_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD8040)
#define BLFCELFLAHN_IFCFBBOBMHA_GLDLJMHAJJM_OFFSET UNITYSDK_OFFSET(0xCAD9290)
#define BLFCELFLAHN_IFCFBBOBMHA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCAD9070)

inline static constexpr unsigned int BLFCELFLAHN_IFCFBBOBMHA_TypeDefinitionIndex = 54514;

	class BLFCELFLAHN_IFCFBBOBMHA : public ::System::Object
	{
	public:
		::GJDPEGIFLGB* CKLLIFDLNNO; // 0x10
		::UnityEngine::Transform* GKNBCPMJHMN; // 0x18
		::UnityEngine::Vector3 NOALMJLJJGC; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFCELFLAHN_IFCFBBOBMHA_CTOR_OFFSET))(this);
		}

		::System::Void NPAFMEBNFOB(::GJDPEGIFLGB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GJDPEGIFLGB*))((::PBYTE)hIl2Cpp + BLFCELFLAHN_IFCFBBOBMHA_NPAFMEBNFOB_OFFSET))(this, a1);
		}

		::System::Void GLDLJMHAJJM(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BLFCELFLAHN_IFCFBBOBMHA_GLDLJMHAJJM_OFFSET))(this, a1);
		}

	};
