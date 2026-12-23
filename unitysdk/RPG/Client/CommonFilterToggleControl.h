#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class OHFMIODPJFG;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE5C4A0)
#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL__BINDBTNROOT_OFFSET UNITYSDK_OFFSET(0xDE5AC00)
#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL__BINDICON_OFFSET UNITYSDK_OFFSET(0xDE5B6D0)
#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDE5AB90)
#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL__BINDMARKS_OFFSET UNITYSDK_OFFSET(0xDE5BFE0)
#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL__BINDTEXTS_OFFSET UNITYSDK_OFFSET(0xDE5B130)
#define RPG_CLIENT_COMMONFILTERTOGGLECONTROL___BINDICON_G__SELECTBYCOLOR_11_5_OFFSET UNITYSDK_OFFSET(0xDE5C4E0)

namespace RPG::Client
{
	inline static constexpr unsigned int CommonFilterToggleControl_TypeDefinitionIndex = 62541;

	class CommonFilterToggleControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnRoot; // 0x60
		::RPG::Client::LocalizedText* _TextName; // 0x68
		::RPG::Client::LocalizedText* _TextNum; // 0x70
		::UnityEngine::RectTransform* _NodeIcon; // 0x78
		::UnityEngine::UI::Image* _IconNormal; // 0x80
		::UnityEngine::UI::Image* _IconColor; // 0x88
		::UnityEngine::RectTransform* _NodeRecommend; // 0x90
		::UnityEngine::RectTransform* _NodeCheckbox; // 0x98
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERTOGGLECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERTOGGLECONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindBtnRoot(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERTOGGLECONTROL__BINDBTNROOT_OFFSET))(this, a1);
		}

		::System::Void _BindTexts(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERTOGGLECONTROL__BINDTEXTS_OFFSET))(this, a1);
		}

		::System::Void _BindIcon(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERTOGGLECONTROL__BINDICON_OFFSET))(this, a1);
		}

		::System::Void _BindMarks(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERTOGGLECONTROL__BINDMARKS_OFFSET))(this, a1);
		}

		static ::R3::Observable_1<::System::String*>* __BindIcon_g__SelectByColor_11_5(::R3::Observable_1<::System::Object*>* a1, ::System::Boolean a2)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::R3::Observable_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERTOGGLECONTROL___BINDICON_G__SELECTBYCOLOR_11_5_OFFSET))(a1, a2);
		}

	};
}
