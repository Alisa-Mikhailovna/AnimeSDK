#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GJDPEGIFLGB;
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define BLFCELFLAHN_PFENPDHIDID_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD8050)
#define BLFCELFLAHN_PFENPDHIDID_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCAD9420)
#define BLFCELFLAHN_PFENPDHIDID_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCAD9660)

inline static constexpr unsigned int BLFCELFLAHN_PFENPDHIDID_TypeDefinitionIndex = 54511;

	class BLFCELFLAHN_PFENPDHIDID : public ::System::Object
	{
	public:
		::UnityEngine::Transform* LLKDMBLKFPM; // 0x10
		::UnityEngine::Transform* JDJMNGAFHLI; // 0x18
		::System::String* JLMMOLCLMHK; // 0x20
		::System::Void _ctor(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BLFCELFLAHN_PFENPDHIDID_CTOR_OFFSET))(this, a1);
		}

		::System::Void NPAFMEBNFOB(::GJDPEGIFLGB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GJDPEGIFLGB*))((::PBYTE)hIl2Cpp + BLFCELFLAHN_PFENPDHIDID_NPAFMEBNFOB_OFFSET))(this, a1);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BLFCELFLAHN_PFENPDHIDID_PAGKOAEOLKA_OFFSET))(this, a1);
		}

	};
