#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class UIDragScope; }
namespace RPG::Client { class VirtualCursorRaycastNodeFilter; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace System { class IDisposable; }
namespace System { class Object; }

#define EFAKLKLGJGO_ABICCFFEEEI_OFFSET UNITYSDK_OFFSET(0x162DC2C0)
#define EFAKLKLGJGO_CTOR_OFFSET UNITYSDK_OFFSET(0x162DC560)
#define EFAKLKLGJGO_DDALNFMNGLG_OFFSET UNITYSDK_OFFSET(0x162DBD80)
#define EFAKLKLGJGO_HGJFJFEMKMD_OFFSET UNITYSDK_OFFSET(0x162DBFF0)

inline static constexpr unsigned int EFAKLKLGJGO_TypeDefinitionIndex = 87880;

	class EFAKLKLGJGO : public ::System::Object
	{
	public:
		::System::Object* MOCFAPDBMJP; // 0x10
		::System::Object* JLDFBOMGGDN; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAKLKLGJGO_CTOR_OFFSET))(this);
		}

		::System::IDisposable* DDALNFMNGLG(::RPG::Client::UIDragScope* a1)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::RPG::Client::UIDragScope*))((::PBYTE)hIl2Cpp + EFAKLKLGJGO_DDALNFMNGLG_OFFSET))(this, a1);
		}

		::System::IDisposable* HGJFJFEMKMD(::RPG::UINavigation::UINavigationArea* a1)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::RPG::UINavigation::UINavigationArea*))((::PBYTE)hIl2Cpp + EFAKLKLGJGO_HGJFJFEMKMD_OFFSET))(this, a1);
		}

		::System::IDisposable* ABICCFFEEEI(::RPG::Client::VirtualCursorRaycastNodeFilter* a1)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::RPG::Client::VirtualCursorRaycastNodeFilter*))((::PBYTE)hIl2Cpp + EFAKLKLGJGO_ABICCFFEEEI_OFFSET))(this, a1);
		}

	};
