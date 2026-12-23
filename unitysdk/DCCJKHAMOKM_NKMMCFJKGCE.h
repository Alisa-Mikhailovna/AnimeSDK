#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
class AJBKGPOEBFG;
class EGDGOMKKEJI;
namespace RPG::GameCore { class DiceCombatTaskConfig; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define DCCJKHAMOKM_NKMMCFJKGCE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1E5A98D0)
#define DCCJKHAMOKM_NKMMCFJKGCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5A97E0)
#define DCCJKHAMOKM_NKMMCFJKGCE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1E5A9910)
#define DCCJKHAMOKM_NKMMCFJKGCE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E5A6590)

inline static constexpr unsigned int DCCJKHAMOKM_NKMMCFJKGCE_TypeDefinitionIndex = 37982;

	class DCCJKHAMOKM_NKMMCFJKGCE : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + DCCJKHAMOKM_NKMMCFJKGCE_CTOR_OFFSET))(this, a1, a2);
		}

		::AJBKGPOEBFG* Invoke(::RPG::GameCore::DiceCombatTaskConfig* a1, ::EGDGOMKKEJI* a2)
		{
			return ((::AJBKGPOEBFG*(*)(::PVOID, ::RPG::GameCore::DiceCombatTaskConfig*, ::EGDGOMKKEJI*))((::PBYTE)hIl2Cpp + DCCJKHAMOKM_NKMMCFJKGCE_INVOKE_OFFSET))(this, a1, a2);
		}

		::System::IAsyncResult* BeginInvoke(::RPG::GameCore::DiceCombatTaskConfig* a1, ::EGDGOMKKEJI* a2, ::System::AsyncCallback* a3, ::System::Object* a4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::RPG::GameCore::DiceCombatTaskConfig*, ::EGDGOMKKEJI*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + DCCJKHAMOKM_NKMMCFJKGCE_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::AJBKGPOEBFG* EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::AJBKGPOEBFG*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + DCCJKHAMOKM_NKMMCFJKGCE_ENDINVOKE_OFFSET))(this, a1);
		}

	};
