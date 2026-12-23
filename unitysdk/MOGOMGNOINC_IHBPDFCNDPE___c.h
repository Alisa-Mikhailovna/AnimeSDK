#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class Object; }

#define MOGOMGNOINC_IHBPDFCNDPE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA87940)
#define MOGOMGNOINC_IHBPDFCNDPE___C_CTOR_OFFSET UNITYSDK_OFFSET(0xCA87980)
#define MOGOMGNOINC_IHBPDFCNDPE___C___CCTOR_B__5_0_OFFSET UNITYSDK_OFFSET(0xCA87990)

inline static constexpr unsigned int MOGOMGNOINC_IHBPDFCNDPE___c_TypeDefinitionIndex = 52073;

	class MOGOMGNOINC_IHBPDFCNDPE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x11ED0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOGOMGNOINC_IHBPDFCNDPE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGOMGNOINC_IHBPDFCNDPE___C_CTOR_OFFSET))(this);
		}

		::System::Void __cctor_b__5_0(::System::Object* a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOGOMGNOINC_IHBPDFCNDPE___C___CCTOR_B__5_0_OFFSET))(this, a1, a2);
		}

	};
