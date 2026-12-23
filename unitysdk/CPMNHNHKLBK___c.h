#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CPMNHNHKLBK;
namespace System { class Object; }

#define CPMNHNHKLBK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202EAAE0)
#define CPMNHNHKLBK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202EAB20)
#define CPMNHNHKLBK___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x202EAB30)

inline static constexpr unsigned int CPMNHNHKLBK___c_TypeDefinitionIndex = 26651;

	class CPMNHNHKLBK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xA0E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CPMNHNHKLBK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPMNHNHKLBK___C_CTOR_OFFSET))(this);
		}

		::CPMNHNHKLBK* __cctor_b__23_0()
		{
			return ((::CPMNHNHKLBK*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPMNHNHKLBK___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
