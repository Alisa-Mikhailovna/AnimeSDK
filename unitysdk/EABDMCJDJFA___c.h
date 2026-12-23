#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EABDMCJDJFA;
namespace System { class Object; }

#define EABDMCJDJFA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x203D09E0)
#define EABDMCJDJFA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x203D0A10)
#define EABDMCJDJFA___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x203D0A20)

inline static constexpr unsigned int EABDMCJDJFA___c_TypeDefinitionIndex = 36277;

	class EABDMCJDJFA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x283D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EABDMCJDJFA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EABDMCJDJFA___C_CTOR_OFFSET))(this);
		}

		::EABDMCJDJFA* __cctor_b__28_0()
		{
			return ((::EABDMCJDJFA*(*)(::PVOID))((::PBYTE)hIl2Cpp + EABDMCJDJFA___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
