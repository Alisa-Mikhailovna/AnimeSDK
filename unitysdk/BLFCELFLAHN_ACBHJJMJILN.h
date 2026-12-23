#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD;
class GJDPEGIFLGB;
namespace UnityEngine { class Transform; }

#define BLFCELFLAHN_ACBHJJMJILN_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD8000)
#define BLFCELFLAHN_ACBHJJMJILN_GLDLJMHAJJM_OFFSET UNITYSDK_OFFSET(0xCAD8590)
#define BLFCELFLAHN_ACBHJJMJILN_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCAD8BF0)

inline static constexpr unsigned int BLFCELFLAHN_ACBHJJMJILN_TypeDefinitionIndex = 54512;

	class BLFCELFLAHN_ACBHJJMJILN : public ::System::Object
	{
	public:
		::BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD* PNMIOAEEAAG; // 0x10
		::GJDPEGIFLGB* CKLLIFDLNNO; // 0x18
		::UnityEngine::Transform* JDJMNGAFHLI; // 0x20
		::System::Nullable_1<::UnityEngine::Vector3> KOBFNJBBNMP; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFCELFLAHN_ACBHJJMJILN_CTOR_OFFSET))(this);
		}

		::System::Void GLDLJMHAJJM(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BLFCELFLAHN_ACBHJJMJILN_GLDLJMHAJJM_OFFSET))(this, a1);
		}

		::System::Void NPAFMEBNFOB(::GJDPEGIFLGB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GJDPEGIFLGB*))((::PBYTE)hIl2Cpp + BLFCELFLAHN_ACBHJJMJILN_NPAFMEBNFOB_OFFSET))(this, a1);
		}

	};
