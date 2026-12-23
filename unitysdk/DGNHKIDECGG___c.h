#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DGNHKIDECGG;
namespace System { class Object; }

#define DGNHKIDECGG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2035ABE0)
#define DGNHKIDECGG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2035AC10)
#define DGNHKIDECGG___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x2035AC20)

inline static constexpr unsigned int DGNHKIDECGG___c_TypeDefinitionIndex = 28840;

	class DGNHKIDECGG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1B2B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGNHKIDECGG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGNHKIDECGG___C_CTOR_OFFSET))(this);
		}

		::DGNHKIDECGG* __cctor_b__18_0()
		{
			return ((::DGNHKIDECGG*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGNHKIDECGG___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
