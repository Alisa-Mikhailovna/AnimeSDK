#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GAIHABLAJIO;
namespace System { class Object; }

#define GAIHABLAJIO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x205DD260)
#define GAIHABLAJIO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x205DD2A0)
#define GAIHABLAJIO___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x205DD2B0)

inline static constexpr unsigned int GAIHABLAJIO___c_TypeDefinitionIndex = 26643;

	class GAIHABLAJIO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x60A70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GAIHABLAJIO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAIHABLAJIO___C_CTOR_OFFSET))(this);
		}

		::GAIHABLAJIO* __cctor_b__28_0()
		{
			return ((::GAIHABLAJIO*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAIHABLAJIO___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
