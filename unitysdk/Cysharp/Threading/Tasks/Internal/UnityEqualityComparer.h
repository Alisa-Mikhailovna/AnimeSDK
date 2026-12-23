#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/RuntimeTypeHandle.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/BoundsInt.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RangeInt.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/UnityEngine/Vector4.h"
namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

#define CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x212C9830)
#define CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_GETDEFAULTHELPER_OFFSET UNITYSDK_OFFSET(0x212C94D0)

namespace Cysharp::Threading::Tasks::Internal
{
	inline static constexpr unsigned int UnityEqualityComparer_TypeDefinitionIndex = 40262;

	class UnityEqualityComparer : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Vector4>** StaticGet_Vector4()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Vector4>**)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0xD710);
		}

		static ::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Rect>** StaticGet_Rect()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Rect>**)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0xD718);
		}

		static ::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Color32>** StaticGet_Color32()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Color32>**)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0xD720);
		}

		static ::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Vector2Int>** StaticGet_Vector2Int()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Vector2Int>**)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0xD728);
		}

		static ::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::RectInt>** StaticGet_RectInt()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::RectInt>**)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0xD730);
		}

		static ::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Vector3Int>** StaticGet_Vector3Int()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Vector3Int>**)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0xD738);
		}

		static ::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Vector2>** StaticGet_Vector2()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Vector2>**)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0xD740);
		}

		static ::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Quaternion>** StaticGet_Quaternion()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Quaternion>**)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0xD748);
		}

		static ::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Vector3>** StaticGet_Vector3()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Vector3>**)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0xD750);
		}

		static ::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Color>** StaticGet_Color()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Color>**)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0xD758);
		}

		static ::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::RangeInt>** StaticGet_RangeInt()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::RangeInt>**)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0xD760);
		}

		static ::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::BoundsInt>** StaticGet_BoundsInt()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::BoundsInt>**)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0xD768);
		}

		static ::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Bounds>** StaticGet_Bounds()
		{
			return (::System::Collections::Generic::IEqualityComparer_1<::UnityEngine::Bounds>**)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0xD770);
		}

		static ::System::RuntimeTypeHandle* StaticGet_boundsType()
		{
			return (::System::RuntimeTypeHandle*)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0x5100);
		}

		static ::System::RuntimeTypeHandle* StaticGet_boundsIntType()
		{
			return (::System::RuntimeTypeHandle*)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0x5108);
		}

		static ::System::RuntimeTypeHandle* StaticGet_vector2IntType()
		{
			return (::System::RuntimeTypeHandle*)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0x5110);
		}

		static ::System::RuntimeTypeHandle* StaticGet_colorType()
		{
			return (::System::RuntimeTypeHandle*)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0x5118);
		}

		static ::System::RuntimeTypeHandle* StaticGet_vector2Type()
		{
			return (::System::RuntimeTypeHandle*)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0x5120);
		}

		static ::System::RuntimeTypeHandle* StaticGet_rectType()
		{
			return (::System::RuntimeTypeHandle*)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0x5128);
		}

		static ::System::RuntimeTypeHandle* StaticGet_rangeIntType()
		{
			return (::System::RuntimeTypeHandle*)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0x5130);
		}

		static ::System::RuntimeTypeHandle* StaticGet_vector3Type()
		{
			return (::System::RuntimeTypeHandle*)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0x5138);
		}

		static ::System::RuntimeTypeHandle* StaticGet_quaternionType()
		{
			return (::System::RuntimeTypeHandle*)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0x5140);
		}

		static ::System::RuntimeTypeHandle* StaticGet_rectIntType()
		{
			return (::System::RuntimeTypeHandle*)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0x5148);
		}

		static ::System::RuntimeTypeHandle* StaticGet_color32Type()
		{
			return (::System::RuntimeTypeHandle*)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0x5150);
		}

		static ::System::RuntimeTypeHandle* StaticGet_vector4Type()
		{
			return (::System::RuntimeTypeHandle*)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0x5158);
		}

		static ::System::RuntimeTypeHandle* StaticGet_vector3IntType()
		{
			return (::System::RuntimeTypeHandle*)UnitySDK::FromName("Cysharp.Threading.Tasks.Internal", "UnityEqualityComparer")->GetStaticField(0x5160);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_CCTOR_OFFSET))();
		}

		static ::System::Object* GetDefaultHelper(::System::Type* a1)
		{
			return ((::System::Object*(*)(::System::Type*))((::PBYTE)hIl2Cpp + CYSHARP_THREADING_TASKS_INTERNAL_UNITYEQUALITYCOMPARER_GETDEFAULTHELPER_OFFSET))(a1);
		}

	};
}
