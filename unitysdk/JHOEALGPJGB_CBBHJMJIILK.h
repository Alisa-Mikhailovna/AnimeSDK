#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JHOEALGPJGB_CBBHJMJIILK;
namespace UnityEngine { class Object; }

#define JHOEALGPJGB_CBBHJMJIILK_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E18560)
#define JHOEALGPJGB_CBBHJMJIILK_CTOR_OFFSET UNITYSDK_OFFSET(0x20E18550)
#define JHOEALGPJGB_CBBHJMJIILK_EQUALS_OFFSET UNITYSDK_OFFSET(0x20E184A0)
#define JHOEALGPJGB_CBBHJMJIILK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20E18500)

inline static constexpr unsigned int JHOEALGPJGB_CBBHJMJIILK_TypeDefinitionIndex = 45913;

	class JHOEALGPJGB_CBBHJMJIILK : public ::System::Object
	{
	public:
		static ::JHOEALGPJGB_CBBHJMJIILK** StaticGet_FMJPMFEDIJL()
		{
			return (::JHOEALGPJGB_CBBHJMJIILK**)UnitySDK::FromName("", "CBBHJMJIILK")->GetStaticField(0x3C5D0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHOEALGPJGB_CBBHJMJIILK_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JHOEALGPJGB_CBBHJMJIILK_CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::UnityEngine::Object* a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + JHOEALGPJGB_CBBHJMJIILK_EQUALS_OFFSET))(this, a1, a2);
		}

		::System::Int32 GetHashCode(::UnityEngine::Object* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + JHOEALGPJGB_CBBHJMJIILK_GETHASHCODE_OFFSET))(this, a1);
		}

	};
