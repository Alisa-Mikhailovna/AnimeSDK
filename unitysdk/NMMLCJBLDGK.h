#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ICIMFKPDDMD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define NMMLCJBLDGK_CTOR_OFFSET UNITYSDK_OFFSET(0xCD2BE20)
#define NMMLCJBLDGK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD2C480)
#define NMMLCJBLDGK_INIJCJJLPKM_OFFSET UNITYSDK_OFFSET(0xCD2BFE0)
#define NMMLCJBLDGK_MPFKCHHCIMO_OFFSET UNITYSDK_OFFSET(0xCD2C310)

inline static constexpr unsigned int NMMLCJBLDGK_TypeDefinitionIndex = 51700;

	class NMMLCJBLDGK : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::ICIMFKPDDMD*>* AEGNFADEBPP; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::ICIMFKPDDMD*>* NCAJKLGAFCO; // 0x18
		::UnityEngine::Transform* GKNBCPMJHMN; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Void _ctor(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NMMLCJBLDGK_CTOR_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* INIJCJJLPKM(::System::String* a1, ::UnityEngine::Transform* a2)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NMMLCJBLDGK_INIJCJJLPKM_OFFSET))(this, a1, a2);
		}

		::System::Void MPFKCHHCIMO(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NMMLCJBLDGK_MPFKCHHCIMO_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMMLCJBLDGK_DISPOSE_OFFSET))(this);
		}

	};
