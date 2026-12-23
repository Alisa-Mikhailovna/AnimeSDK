#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NMNFJDBNBPG;
namespace System { class Object; }

#define NMNFJDBNBPG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF30790)
#define NMNFJDBNBPG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF307D0)
#define NMNFJDBNBPG___C___CCTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0x1FF307E0)

inline static constexpr unsigned int NMNFJDBNBPG___c_TypeDefinitionIndex = 29256;

	class NMNFJDBNBPG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5AED0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NMNFJDBNBPG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMNFJDBNBPG___C_CTOR_OFFSET))(this);
		}

		::NMNFJDBNBPG* __cctor_b__58_0()
		{
			return ((::NMNFJDBNBPG*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMNFJDBNBPG___C___CCTOR_B__58_0_OFFSET))(this);
		}

	};
