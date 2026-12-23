#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IHGLPGLPDFF;
namespace System { class Object; }

#define IHGLPGLPDFF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20855650)
#define IHGLPGLPDFF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20855690)
#define IHGLPGLPDFF___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x208556A0)

inline static constexpr unsigned int IHGLPGLPDFF___c_TypeDefinitionIndex = 32934;

	class IHGLPGLPDFF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x33160);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHGLPGLPDFF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHGLPGLPDFF___C_CTOR_OFFSET))(this);
		}

		::IHGLPGLPDFF* __cctor_b__18_0()
		{
			return ((::IHGLPGLPDFF*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHGLPGLPDFF___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
