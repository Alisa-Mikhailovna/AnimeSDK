#pragma once
#include "unitysdk/unitysdk.h"
class DFCBEJGNMNI;
class HIKAAGHELPH;
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE5A650)
#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDE59EF0)
#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL__BINDTITLE_OFFSET UNITYSDK_OFFSET(0xDE5A190)

namespace RPG::Client
{
	inline static constexpr unsigned int CommonFilterSectionControl_TypeDefinitionIndex = 62535;

	class CommonFilterSectionControl
	{
	public:
		::UnityEngine::RectTransform* _NodeTitle; // 0x60
		::RPG::Client::LocalizedText* _TextTitle; // 0x68
		::RPG::Client::ListView* _ListToggles; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERSECTIONCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERSECTIONCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindTitle(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERSECTIONCONTROL__BINDTITLE_OFFSET))(this, a1);
		}

	};
}
