#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FNMEHOIANGN;
namespace System { class Object; }

#define FNMEHOIANGN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x205B1EA0)
#define FNMEHOIANGN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x205B1ED0)
#define FNMEHOIANGN___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x205B1EE0)

inline static constexpr unsigned int FNMEHOIANGN___c_TypeDefinitionIndex = 29129;

	class FNMEHOIANGN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x59EA0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNMEHOIANGN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMEHOIANGN___C_CTOR_OFFSET))(this);
		}

		::FNMEHOIANGN* __cctor_b__28_0()
		{
			return ((::FNMEHOIANGN*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMEHOIANGN___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
