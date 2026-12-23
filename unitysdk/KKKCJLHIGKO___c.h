#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KKKCJLHIGKO;
namespace System { class Object; }

#define KKKCJLHIGKO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A703B0)
#define KKKCJLHIGKO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A703F0)
#define KKKCJLHIGKO___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20A70400)

inline static constexpr unsigned int KKKCJLHIGKO___c_TypeDefinitionIndex = 33147;

	class KKKCJLHIGKO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6B240);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKKCJLHIGKO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKKCJLHIGKO___C_CTOR_OFFSET))(this);
		}

		::KKKCJLHIGKO* __cctor_b__28_0()
		{
			return ((::KKKCJLHIGKO*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKKCJLHIGKO___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
