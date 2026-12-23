#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ICIMFKPDDMD_NIMOMLGAEID;
namespace RPG::Client { class UIPrefabLoader; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define ICIMFKPDDMD_CTOR_OFFSET UNITYSDK_OFFSET(0x1793E8E0)
#define ICIMFKPDDMD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1793EA50)
#define ICIMFKPDDMD_INIJCJJLPKM_1_OFFSET UNITYSDK_OFFSET(0x1793EAA0)
#define ICIMFKPDDMD_MPFKCHHCIMO_OFFSET UNITYSDK_OFFSET(0x1793EDD0)
#define ICIMFKPDDMD_NMENMJMBNOL_OFFSET UNITYSDK_OFFSET(0x1793EC20)

inline static constexpr unsigned int ICIMFKPDDMD_TypeDefinitionIndex = 74371;

	class ICIMFKPDDMD : public ::System::Object
	{
	public:
		::System::String* GEJIJFFILEB; // 0x10
		::RPG::Client::UIPrefabLoader* HMELCEOFACP; // 0x18
		::System::Collections::Generic::Queue_1<::UnityEngine::GameObject*>* BEHHICMOFIE; // 0x20
		::ICIMFKPDDMD_NIMOMLGAEID* IGHAHBNLIJA; // 0x28
		::System::Int32 FHOEGPHJJHB; // 0x30
		::System::Boolean PHPDDOADFJA; // 0x34
		::System::Void _ctor(::System::String* a1, ::ICIMFKPDDMD_NIMOMLGAEID* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::ICIMFKPDDMD_NIMOMLGAEID*))((::PBYTE)hIl2Cpp + ICIMFKPDDMD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICIMFKPDDMD_DISPOSE_OFFSET))(this);
		}

		::UnityEngine::Transform* INIJCJJLPKM_1()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICIMFKPDDMD_INIJCJJLPKM_1_OFFSET))(this);
		}

		::System::Void MPFKCHHCIMO(::UnityEngine::Component* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + ICIMFKPDDMD_MPFKCHHCIMO_OFFSET))(this, a1);
		}

		::System::Void NMENMJMBNOL(::UnityEngine::GameObject* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + ICIMFKPDDMD_NMENMJMBNOL_OFFSET))(this, a1, a2);
		}

	};
