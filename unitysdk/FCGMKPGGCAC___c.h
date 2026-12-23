#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCGMKPGGCAC;
namespace System { class Object; }

#define FCGMKPGGCAC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x204FCD20)
#define FCGMKPGGCAC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x204FCD60)
#define FCGMKPGGCAC___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x204FCD70)

inline static constexpr unsigned int FCGMKPGGCAC___c_TypeDefinitionIndex = 32539;

	class FCGMKPGGCAC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x48070);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCGMKPGGCAC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCGMKPGGCAC___C_CTOR_OFFSET))(this);
		}

		::FCGMKPGGCAC* __cctor_b__33_0()
		{
			return ((::FCGMKPGGCAC*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCGMKPGGCAC___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
