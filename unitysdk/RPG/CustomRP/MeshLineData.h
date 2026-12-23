#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }

#define RPG_CUSTOMRP_MESHLINEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC46A30)
#define RPG_CUSTOMRP_MESHLINEDATA_RESET_OFFSET UNITYSDK_OFFSET(0x1EC469B0)

namespace RPG::CustomRP
{
	inline static constexpr unsigned int MeshLineData_TypeDefinitionIndex = 39522;

	class MeshLineData : public ::System::Object
	{
	public:
		::UnityEngine::MaterialPropertyBlock* mpb; // 0x10
		::UnityEngine::Mesh* m; // 0x18
		::UnityEngine::Transform* t; // 0x20
		::UnityEngine::Bounds aabb; // 0x28
		::System::Int32 meshOffset; // 0x40
		::System::Int32 instanceCount; // 0x44
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_MESHLINEDATA_CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_MESHLINEDATA_RESET_OFFSET))(this);
		}

	};
}
