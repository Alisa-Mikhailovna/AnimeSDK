#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DCMHLOEGFBM;
namespace System { class Object; }

#define DCMHLOEGFBM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2031C7D0)
#define DCMHLOEGFBM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2031C810)
#define DCMHLOEGFBM___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x2031C820)

inline static constexpr unsigned int DCMHLOEGFBM___c_TypeDefinitionIndex = 32831;

	class DCMHLOEGFBM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x11400);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCMHLOEGFBM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMHLOEGFBM___C_CTOR_OFFSET))(this);
		}

		::DCMHLOEGFBM* __cctor_b__33_0()
		{
			return ((::DCMHLOEGFBM*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCMHLOEGFBM___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
