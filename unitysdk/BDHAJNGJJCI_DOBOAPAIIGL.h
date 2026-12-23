#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
class BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD;
class JOMLFGDLGJF;
class OEIKFPLBOMH;
namespace System { class IDisposable; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define BDHAJNGJJCI_DOBOAPAIIGL_AEECIDKHJFC_OFFSET UNITYSDK_OFFSET(0xBB2C080)
#define BDHAJNGJJCI_DOBOAPAIIGL_CTOR_OFFSET UNITYSDK_OFFSET(0xBB2BDC0)
#define BDHAJNGJJCI_DOBOAPAIIGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB2C130)
#define BDHAJNGJJCI_DOBOAPAIIGL_ENLJKGKNNIK_OFFSET UNITYSDK_OFFSET(0xBB2BFA0)
#define BDHAJNGJJCI_DOBOAPAIIGL_ICNLMKMGGBG_OFFSET UNITYSDK_OFFSET(0xBB2BDE0)
#define BDHAJNGJJCI_DOBOAPAIIGL_LDGBKNKKEDL_OFFSET UNITYSDK_OFFSET(0xBB2C190)
#define BDHAJNGJJCI_DOBOAPAIIGL_LLOFKNAKJJA_OFFSET UNITYSDK_OFFSET(0xBB2BEC0)

inline static constexpr unsigned int BDHAJNGJJCI_DOBOAPAIIGL_TypeDefinitionIndex = 52059;

	class BDHAJNGJJCI_DOBOAPAIIGL : public ::System::Object
	{
	public:
		::System::Func_3<::UnityEngine::GameObject*, ::System::Boolean, ::System::IDisposable*>* JEBAIOBMCIC; // 0x10
		::System::Threading::CancellationTokenSource* PMGFGNFPAPJ; // 0x18
		::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x20
		::JOMLFGDLGJF* HMELCEOFACP; // 0x28
		::BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD* FLMODBLFAGD; // 0x30
		::UnityEngine::Transform* KJMDDAHEODL; // 0x38
		::System::Int64 NOBKCJEGOCN; // 0x40
		::System::Boolean GFAMGLFOMGI; // 0x48
		::System::Boolean LIAOBNHFODI; // 0x49
		::System::Void _ctor(::UnityEngine::Transform* a1, ::JOMLFGDLGJF* a2, ::OEIKFPLBOMH* a3, ::System::Func_3<::UnityEngine::GameObject*, ::System::Boolean, ::System::IDisposable*>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::JOMLFGDLGJF*, ::OEIKFPLBOMH*, ::System::Func_3<::UnityEngine::GameObject*, ::System::Boolean, ::System::IDisposable*>*))((::PBYTE)hIl2Cpp + BDHAJNGJJCI_DOBOAPAIIGL_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void ICNLMKMGGBG(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BDHAJNGJJCI_DOBOAPAIIGL_ICNLMKMGGBG_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHAJNGJJCI_DOBOAPAIIGL_DISPOSE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid AEECIDKHJFC(::System::String* a1, ::System::Threading::CancellationTokenSource* a2, ::System::Int64 a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::String*, ::System::Threading::CancellationTokenSource*, ::System::Int64))((::PBYTE)hIl2Cpp + BDHAJNGJJCI_DOBOAPAIIGL_AEECIDKHJFC_OFFSET))(this, a1, a2, a3);
		}

		::System::Void LDGBKNKKEDL(::BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BDHAJNGJJCI_DOBOAPAIIGL_AJKAHLGEKOD*))((::PBYTE)hIl2Cpp + BDHAJNGJJCI_DOBOAPAIIGL_LDGBKNKKEDL_OFFSET))(this, a1);
		}

		::System::Void ENLJKGKNNIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHAJNGJJCI_DOBOAPAIIGL_ENLJKGKNNIK_OFFSET))(this);
		}

		::System::Void LLOFKNAKJJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHAJNGJJCI_DOBOAPAIIGL_LLOFKNAKJJA_OFFSET))(this);
		}

	};
