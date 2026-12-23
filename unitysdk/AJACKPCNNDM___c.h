#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine { class Renderer; }

#define AJACKPCNNDM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x12A45E60)
#define AJACKPCNNDM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x12A45EA0)
#define AJACKPCNNDM___C___COLLECTRENDERERS_B__8_0_OFFSET UNITYSDK_OFFSET(0x12A45EB0)

inline static constexpr unsigned int AJACKPCNNDM___c_TypeDefinitionIndex = 62640;

	class AJACKPCNNDM___c : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::UnityEngine::Renderer*>** StaticGet___9__8_0()
		{
			return (::System::Predicate_1<::UnityEngine::Renderer*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2E540);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2E548);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJACKPCNNDM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJACKPCNNDM___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __CollectRenderers_b__8_0(::UnityEngine::Renderer* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + AJACKPCNNDM___C___COLLECTRENDERERS_B__8_0_OFFSET))(this, a1);
		}

	};
