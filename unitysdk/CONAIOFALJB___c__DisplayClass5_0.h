#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::UINavigation { class UINavigation; }
namespace System { template <typename T> class Action_1; }

#define CONAIOFALJB___C__DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF2EE900)
#define CONAIOFALJB___C__DISPLAYCLASS5_0__ISFOCUSEDASOBSERVABLE_B__1_OFFSET UNITYSDK_OFFSET(0xF2EE970)
#define CONAIOFALJB___C__DISPLAYCLASS5_0__ISFOCUSEDASOBSERVABLE_B__2_OFFSET UNITYSDK_OFFSET(0xF2EE9E0)

inline static constexpr unsigned int CONAIOFALJB___c__DisplayClass5_0_TypeDefinitionIndex = 51822;

	class CONAIOFALJB___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::RPG::UINavigation::UINavigation* navigation; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONAIOFALJB___C__DISPLAYCLASS5_0_CTOR_OFFSET))(this);
		}

		::System::Void _IsFocusedAsObservable_b__1(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + CONAIOFALJB___C__DISPLAYCLASS5_0__ISFOCUSEDASOBSERVABLE_B__1_OFFSET))(this, a1);
		}

		::System::Void _IsFocusedAsObservable_b__2(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + CONAIOFALJB___C__DISPLAYCLASS5_0__ISFOCUSEDASOBSERVABLE_B__2_OFFSET))(this, a1);
		}

	};
