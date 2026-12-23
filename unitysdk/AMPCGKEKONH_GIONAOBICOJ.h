#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AMPCGKEKONH;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define AMPCGKEKONH_GIONAOBICOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x170A8FF0)
#define AMPCGKEKONH_GIONAOBICOJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170A9430)
#define AMPCGKEKONH_GIONAOBICOJ_GET_OBJECT_OFFSET UNITYSDK_OFFSET(0x170A9B40)
#define AMPCGKEKONH_GIONAOBICOJ_GET_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0x170A9B60)
#define AMPCGKEKONH_GIONAOBICOJ_SET_OBJECT_OFFSET UNITYSDK_OFFSET(0x170A9B50)

inline static constexpr unsigned int AMPCGKEKONH_GIONAOBICOJ_TypeDefinitionIndex = 51704;

	class AMPCGKEKONH_GIONAOBICOJ : public ::System::Object
	{
	public:
		::System::String* GEJIJFFILEB; // 0x10
		::AMPCGKEKONH* KAMLEMCONJK; // 0x18
		::UnityEngine::GameObject* _Object_k__BackingField; // 0x20
		::System::Boolean _ReturnToPool_k__BackingField; // 0x28
		::System::Void _ctor(::AMPCGKEKONH* a1, ::System::String* a2, ::UnityEngine::GameObject* a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::AMPCGKEKONH*, ::System::String*, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMPCGKEKONH_GIONAOBICOJ_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::UnityEngine::GameObject* get_Object()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPCGKEKONH_GIONAOBICOJ_GET_OBJECT_OFFSET))(this);
		}

		::System::Void set_Object(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AMPCGKEKONH_GIONAOBICOJ_SET_OBJECT_OFFSET))(this, a1);
		}

		::System::Boolean get_ReturnToPool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPCGKEKONH_GIONAOBICOJ_GET_RETURNTOPOOL_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPCGKEKONH_GIONAOBICOJ_DISPOSE_OFFSET))(this);
		}

	};
