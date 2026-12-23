#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LLBKNIJDALM;
namespace System { class Object; }

#define LLBKNIJDALM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B98820)
#define LLBKNIJDALM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B98860)
#define LLBKNIJDALM___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20B98870)

inline static constexpr unsigned int LLBKNIJDALM___c_TypeDefinitionIndex = 35034;

	class LLBKNIJDALM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x238C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLBKNIJDALM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLBKNIJDALM___C_CTOR_OFFSET))(this);
		}

		::LLBKNIJDALM* __cctor_b__23_0()
		{
			return ((::LLBKNIJDALM*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLBKNIJDALM___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
