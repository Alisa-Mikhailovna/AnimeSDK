#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MBNKNCDIJLD;
namespace System { class Object; }

#define MBNKNCDIJLD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C15E20)
#define MBNKNCDIJLD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C15E60)
#define MBNKNCDIJLD___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20C15E70)

inline static constexpr unsigned int MBNKNCDIJLD___c_TypeDefinitionIndex = 34883;

	class MBNKNCDIJLD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2C1E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBNKNCDIJLD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBNKNCDIJLD___C_CTOR_OFFSET))(this);
		}

		::MBNKNCDIJLD* __cctor_b__23_0()
		{
			return ((::MBNKNCDIJLD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBNKNCDIJLD___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
