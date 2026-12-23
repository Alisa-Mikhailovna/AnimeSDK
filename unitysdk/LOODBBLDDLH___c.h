#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LOODBBLDDLH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC7E19D0)
#define LOODBBLDDLH___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E1A10)
#define LOODBBLDDLH___C___CTOR_B__32_0_OFFSET UNITYSDK_OFFSET(0xC7E1A20)

inline static constexpr unsigned int LOODBBLDDLH___c_TypeDefinitionIndex = 87969;

	class LOODBBLDDLH___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Int32, ::R3::ReactiveProperty_1<::UnityEngine::Vector3>*>** StaticGet___9__32_0()
		{
			return (::System::Func_2<::System::Int32, ::R3::ReactiveProperty_1<::UnityEngine::Vector3>*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76F90);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76F98);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOODBBLDDLH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOODBBLDDLH___C_CTOR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::UnityEngine::Vector3>* __ctor_b__32_0(::System::Int32 a1)
		{
			return ((::R3::ReactiveProperty_1<::UnityEngine::Vector3>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOODBBLDDLH___C___CTOR_B__32_0_OFFSET))(this, a1);
		}

	};
