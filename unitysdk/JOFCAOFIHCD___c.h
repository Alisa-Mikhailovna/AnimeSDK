#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JOFCAOFIHCD;
namespace System { class Object; }

#define JOFCAOFIHCD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x209AABA0)
#define JOFCAOFIHCD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x209AABE0)
#define JOFCAOFIHCD___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x209AABF0)

inline static constexpr unsigned int JOFCAOFIHCD___c_TypeDefinitionIndex = 30038;

	class JOFCAOFIHCD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x57410);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOFCAOFIHCD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOFCAOFIHCD___C_CTOR_OFFSET))(this);
		}

		::JOFCAOFIHCD* __cctor_b__28_0()
		{
			return ((::JOFCAOFIHCD*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOFCAOFIHCD___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
