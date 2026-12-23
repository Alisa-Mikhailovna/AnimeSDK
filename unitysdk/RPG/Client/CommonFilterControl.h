#pragma once
#include "unitysdk/unitysdk.h"
class ANPEBOCGLFC;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }

#define RPG_CLIENT_COMMONFILTERCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE597D0)
#define RPG_CLIENT_COMMONFILTERCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDE58820)
#define RPG_CLIENT_COMMONFILTERCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDE59560)

namespace RPG::Client
{
	inline static constexpr unsigned int CommonFilterControl_TypeDefinitionIndex = 62533;

	class CommonFilterControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnClose; // 0x60
		::RPG::Client::AnimatorButton* _BtnBg; // 0x68
		::RPG::Client::AnimatorButton* _BtnConfirm; // 0x70
		::RPG::Client::AnimatorButton* _BtnClear; // 0x78
		::RPG::Client::ListView* _ListSections; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
