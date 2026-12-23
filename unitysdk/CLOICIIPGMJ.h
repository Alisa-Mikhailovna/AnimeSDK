#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GLJKFCBLBBM;
namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class Object; }

#define CLOICIIPGMJ_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xED69540)
#define CLOICIIPGMJ_CDKMNHGGDOD_OFFSET UNITYSDK_OFFSET(0xED69590)
#define CLOICIIPGMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xED69810)
#define CLOICIIPGMJ_EGKNKHEANAN_1_OFFSET UNITYSDK_OFFSET(0xED69240)
#define CLOICIIPGMJ_IGDIEBODAAH_1_OFFSET UNITYSDK_OFFSET(0xED69140)

inline static constexpr unsigned int CLOICIIPGMJ_TypeDefinitionIndex = 51746;

	class CLOICIIPGMJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_CTOR_OFFSET))(this);
		}

		::UnityEngine::Object* IGDIEBODAAH_1(::System::String* a1, ::System::Type* a2)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_IGDIEBODAAH_1_OFFSET))(this, a1, a2);
		}

		::GLJKFCBLBBM* EGKNKHEANAN_1(::System::String* a1, ::System::Type* a2)
		{
			return ((::GLJKFCBLBBM*(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_EGKNKHEANAN_1_OFFSET))(this, a1, a2);
		}

		::System::Void ABKBOGIGAEH(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_ABKBOGIGAEH_OFFSET))(this, a1);
		}

		::System::Void CDKMNHGGDOD(::GLJKFCBLBBM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GLJKFCBLBBM*))((::PBYTE)hIl2Cpp + CLOICIIPGMJ_CDKMNHGGDOD_OFFSET))(this, a1);
		}

	};
