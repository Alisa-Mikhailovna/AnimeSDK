#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class WaitRogueTournExhibitionBoothUpdate; }
namespace System { class Object; }

#define MGLJFOEOOOE_CTOR_OFFSET UNITYSDK_OFFSET(0xC963460)
#define MGLJFOEOOOE_MDJJLFIDCCN_OFFSET UNITYSDK_OFFSET(0xC963710)
#define MGLJFOEOOOE__REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xC9635D0)
#define MGLJFOEOOOE__UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xC963670)

inline static constexpr unsigned int MGLJFOEOOOE_TypeDefinitionIndex = 61333;

	class MGLJFOEOOOE
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitRogueTournExhibitionBoothUpdate* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitRogueTournExhibitionBoothUpdate*))((::PBYTE)hIl2Cpp + MGLJFOEOOOE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void _RegisterEventCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLJFOEOOOE__REGISTEREVENTCALLBACK_OFFSET))(this);
		}

		::System::Void _UnregisterEventCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLJFOEOOOE__UNREGISTEREVENTCALLBACK_OFFSET))(this);
		}

		::System::Void MDJJLFIDCCN(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MGLJFOEOOOE_MDJJLFIDCCN_OFFSET))(this, a1);
		}

	};
