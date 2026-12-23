#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LBAMHOLCOJE_NAKJOLHEIBK;
namespace System { class String; }

#define LBAMHOLCOJE___C__DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC5B5BD0)
#define LBAMHOLCOJE___C__DISPLAYCLASS3_0__ADDDYNAMICTARGETALIASLIST_B__0_OFFSET UNITYSDK_OFFSET(0xC5B6B40)

inline static constexpr unsigned int LBAMHOLCOJE___c__DisplayClass3_0_TypeDefinitionIndex = 58882;

	class LBAMHOLCOJE___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::String* aliasConfigPath; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBAMHOLCOJE___C__DISPLAYCLASS3_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _AddDynamicTargetAliasList_b__0(::LBAMHOLCOJE_NAKJOLHEIBK* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LBAMHOLCOJE_NAKJOLHEIBK*))((::PBYTE)hIl2Cpp + LBAMHOLCOJE___C__DISPLAYCLASS3_0__ADDDYNAMICTARGETALIASLIST_B__0_OFFSET))(this, a1);
		}

	};
