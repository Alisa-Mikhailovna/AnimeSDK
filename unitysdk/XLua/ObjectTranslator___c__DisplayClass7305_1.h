#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Delegate; }
namespace System { class Object; }
namespace System::Reflection { class MethodInfo; }
namespace XLua { class DelegateBridgeBase; }

#define XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS7305_1_CTOR_OFFSET UNITYSDK_OFFSET(0x16B0C570)
#define XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS7305_1__GETCREATORUSINGGENERIC_B__8_OFFSET UNITYSDK_OFFSET(0x16B15A50)

namespace XLua
{
	inline static constexpr unsigned int ObjectTranslator___c__DisplayClass7305_1_TypeDefinitionIndex = 52212;

	class ObjectTranslator___c__DisplayClass7305_1 : public ::System::Object
	{
	public:
		::System::Reflection::MethodInfo* methodInfo; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS7305_1_CTOR_OFFSET))(this);
		}

		::System::Delegate* _getCreatorUsingGeneric_b__8(::XLua::DelegateBridgeBase* a1)
		{
			return ((::System::Delegate*(*)(::PVOID, ::XLua::DelegateBridgeBase*))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS7305_1__GETCREATORUSINGGENERIC_B__8_OFFSET))(this, a1);
		}

	};
}
