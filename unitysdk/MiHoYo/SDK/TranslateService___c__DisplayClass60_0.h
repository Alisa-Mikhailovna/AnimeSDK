#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class JSONObject; }
namespace MiHoYo::SDK { class TranslateService; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS60_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBA01B70)
#define MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS60_0__LITETRANSLATE_B__0_OFFSET UNITYSDK_OFFSET(0xBA05360)
#define MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS60_0__LITETRANSLATE_B__1_OFFSET UNITYSDK_OFFSET(0xBA05550)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TranslateService___c__DisplayClass60_0_TypeDefinitionIndex = 48449;

	class TranslateService___c__DisplayClass60_0 : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* ids; // 0x10
		::System::Action_1<::System::String*>* callback; // 0x18
		::MiHoYo::SDK::TranslateService* __4__this; // 0x20
		::Il2CppArray<::MiHoYo::SDK::JSONObject*>* itemResults; // 0x28
		::Il2CppArray<::System::String*>* srcTexts; // 0x30
		::System::Collections::Generic::List_1<::System::Int32>* missIndices; // 0x38
		::System::String* targetLanguage; // 0x40
		::System::Boolean enableClientCache; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS60_0_CTOR_OFFSET))(this);
		}

		::System::Void _LiteTranslate_b__0(::MiHoYo::SDK::JSONNode* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS60_0__LITETRANSLATE_B__0_OFFSET))(this, a1);
		}

		::System::Void _LiteTranslate_b__1(::System::Int32 a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE___C__DISPLAYCLASS60_0__LITETRANSLATE_B__1_OFFSET))(this, a1, a2);
		}

	};
}
