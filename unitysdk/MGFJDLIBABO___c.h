#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MGFJDLIBABO;
namespace System { class Object; }

#define MGFJDLIBABO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C55FA0)
#define MGFJDLIBABO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C55FE0)
#define MGFJDLIBABO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20C55FF0)

inline static constexpr unsigned int MGFJDLIBABO___c_TypeDefinitionIndex = 30178;

	class MGFJDLIBABO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x33B20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGFJDLIBABO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGFJDLIBABO___C_CTOR_OFFSET))(this);
		}

		::MGFJDLIBABO* __cctor_b__33_0()
		{
			return ((::MGFJDLIBABO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGFJDLIBABO___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
