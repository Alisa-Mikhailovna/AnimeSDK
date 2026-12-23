#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KPMAOLIGPAP;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define NPPNOGNDFMJ___C__DISPLAYCLASS62_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC9300)
#define NPPNOGNDFMJ___C__DISPLAYCLASS62_0___ACQUIRESKYBOX_B__0_OFFSET UNITYSDK_OFFSET(0xCDD2DC0)
#define NPPNOGNDFMJ___C__DISPLAYCLASS62_0___ACQUIRESKYBOX_B__1_OFFSET UNITYSDK_OFFSET(0xCDD2EB0)

inline static constexpr unsigned int NPPNOGNDFMJ___c__DisplayClass62_0_TypeDefinitionIndex = 63037;

	class NPPNOGNDFMJ___c__DisplayClass62_0 : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* asset; // 0x10
		::System::String* path; // 0x18
		::KPMAOLIGPAP* session; // 0x20
		::UnityEngine::GameObject* instance; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS62_0_CTOR_OFFSET))(this);
		}

		::System::Void __AcquireSkybox_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS62_0___ACQUIRESKYBOX_B__0_OFFSET))(this);
		}

		::System::Void __AcquireSkybox_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPNOGNDFMJ___C__DISPLAYCLASS62_0___ACQUIRESKYBOX_B__1_OFFSET))(this);
		}

	};
