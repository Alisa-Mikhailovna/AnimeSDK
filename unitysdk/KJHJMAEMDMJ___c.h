#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KJHJMAEMDMJ;
namespace System { class Object; }

#define KJHJMAEMDMJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A62800)
#define KJHJMAEMDMJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A62840)
#define KJHJMAEMDMJ___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20A62850)

inline static constexpr unsigned int KJHJMAEMDMJ___c_TypeDefinitionIndex = 34287;

	class KJHJMAEMDMJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6A5F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJHJMAEMDMJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHJMAEMDMJ___C_CTOR_OFFSET))(this);
		}

		::KJHJMAEMDMJ* __cctor_b__33_0()
		{
			return ((::KJHJMAEMDMJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHJMAEMDMJ___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
