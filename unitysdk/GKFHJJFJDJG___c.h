#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GKFHJJFJDJG;
namespace System { class Object; }

#define GKFHJJFJDJG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20675540)
#define GKFHJJFJDJG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20675570)
#define GKFHJJFJDJG___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x20675580)

inline static constexpr unsigned int GKFHJJFJDJG___c_TypeDefinitionIndex = 26480;

	class GKFHJJFJDJG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D4F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GKFHJJFJDJG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFHJJFJDJG___C_CTOR_OFFSET))(this);
		}

		::GKFHJJFJDJG* __cctor_b__43_0()
		{
			return ((::GKFHJJFJDJG*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFHJJFJDJG___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
