#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CAGDONKMOGB;
namespace System { class Object; }

#define CAGDONKMOGB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x201E9120)
#define CAGDONKMOGB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x201E9160)
#define CAGDONKMOGB___C___CCTOR_B__40_0_OFFSET UNITYSDK_OFFSET(0x201E9170)

inline static constexpr unsigned int CAGDONKMOGB___c_TypeDefinitionIndex = 27752;

	class CAGDONKMOGB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4DB80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAGDONKMOGB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGDONKMOGB___C_CTOR_OFFSET))(this);
		}

		::CAGDONKMOGB* __cctor_b__40_0()
		{
			return ((::CAGDONKMOGB*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGDONKMOGB___C___CCTOR_B__40_0_OFFSET))(this);
		}

	};
