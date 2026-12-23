#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine { class Material; }

#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D89ACC0)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1D89AD00)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE___C__GENERATELODMESHESFROMGEOGROUPS_B__66_0_OFFSET UNITYSDK_OFFSET(0x1D89AD30)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE___C__GETFINALMATERIALSFROMCOMPARINGNEWWITHPREVIOUS_B__64_0_OFFSET UNITYSDK_OFFSET(0x1D89AD10)

namespace HoudiniEngineUnity
{
	inline static constexpr unsigned int HEU_GenerateGeoCache___c_TypeDefinitionIndex = 42271;

	class HEU_GenerateGeoCache___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("HoudiniEngineUnity", "<>c")->GetStaticField(0x2EA10);
		}

		static ::System::Predicate_1<::UnityEngine::Material*>** StaticGet___9__64_0()
		{
			return (::System::Predicate_1<::UnityEngine::Material*>**)UnitySDK::FromName("HoudiniEngineUnity", "<>c")->GetStaticField(0x2EA18);
		}

		static ::System::Comparison_1<::System::Single>** StaticGet___9__66_0()
		{
			return (::System::Comparison_1<::System::Single>**)UnitySDK::FromName("HoudiniEngineUnity", "<>c")->GetStaticField(0x2EA20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _GetFinalMaterialsFromComparingNewWithPrevious_b__64_0(::UnityEngine::Material* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE___C__GETFINALMATERIALSFROMCOMPARINGNEWWITHPREVIOUS_B__64_0_OFFSET))(this, a1);
		}

		::System::Int32 _GenerateLODMeshesFromGeoGroups_b__66_0(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE___C__GENERATELODMESHESFROMGEOGROUPS_B__66_0_OFFSET))(this, a1, a2);
		}

	};
}
