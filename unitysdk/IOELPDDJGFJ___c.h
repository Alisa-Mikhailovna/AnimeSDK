#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IOELPDDJGFJ;
namespace System { class Object; }

#define IOELPDDJGFJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208B4760)
#define IOELPDDJGFJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208B47A0)
#define IOELPDDJGFJ___C___CCTOR_B__149_0_OFFSET UNITYSDK_OFFSET(0x208B47B0)

inline static constexpr unsigned int IOELPDDJGFJ___c_TypeDefinitionIndex = 28412;

	class IOELPDDJGFJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3E2F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOELPDDJGFJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOELPDDJGFJ___C_CTOR_OFFSET))(this);
		}

		::IOELPDDJGFJ* __cctor_b__149_0()
		{
			return ((::IOELPDDJGFJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOELPDDJGFJ___C___CCTOR_B__149_0_OFFSET))(this);
		}

	};
