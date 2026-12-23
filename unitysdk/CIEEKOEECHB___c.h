#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CIEEKOEECHB;
namespace System { class Object; }

#define CIEEKOEECHB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2026FB40)
#define CIEEKOEECHB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2026FB70)
#define CIEEKOEECHB___C___CCTOR_B__68_0_OFFSET UNITYSDK_OFFSET(0x2026FB80)

inline static constexpr unsigned int CIEEKOEECHB___c_TypeDefinitionIndex = 27941;

	class CIEEKOEECHB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5EF70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CIEEKOEECHB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEEKOEECHB___C_CTOR_OFFSET))(this);
		}

		::CIEEKOEECHB* __cctor_b__68_0()
		{
			return ((::CIEEKOEECHB*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEEKOEECHB___C___CCTOR_B__68_0_OFFSET))(this);
		}

	};
