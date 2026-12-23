#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JOMLFGDLGJF;
namespace System { class IDisposable; }
namespace UnityEngine { class GameObject; }

#define BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_CTOR_OFFSET UNITYSDK_OFFSET(0xBB2CB40)
#define BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_DIKOKCCHBMB_OFFSET UNITYSDK_OFFSET(0xBB2C2D0)
#define BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB2C340)

inline static constexpr unsigned int BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_TypeDefinitionIndex = 52060;

	class BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD : public ::System::Object
	{
	public:
		::System::IDisposable* CDBPEKAPMIB; // 0x10
		::JOMLFGDLGJF* PFOBDINCJDI; // 0x18
		::UnityEngine::GameObject* JOKBAPFCJFM; // 0x20
		::System::Boolean JDPKGHKKLBF; // 0x28
		::System::Boolean GKKENGHLDCB; // 0x29
		::System::Boolean KHIOCGAIOPG; // 0x2A
		::System::Void _ctor(::UnityEngine::GameObject* a1, ::JOMLFGDLGJF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::JOMLFGDLGJF*))((::PBYTE)hIl2Cpp + BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void DIKOKCCHBMB(::System::IDisposable* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IDisposable*))((::PBYTE)hIl2Cpp + BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_DIKOKCCHBMB_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD_DISPOSE_OFFSET))(this);
		}

	};
