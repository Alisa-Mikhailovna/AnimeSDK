#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NAFMBLMMAAG;
namespace System { class Object; }

#define NAFMBLMMAAG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CE24D0)
#define NAFMBLMMAAG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CE2510)
#define NAFMBLMMAAG___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20CE2520)

inline static constexpr unsigned int NAFMBLMMAAG___c_TypeDefinitionIndex = 35983;

	class NAFMBLMMAAG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x43BC0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAFMBLMMAAG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFMBLMMAAG___C_CTOR_OFFSET))(this);
		}

		::NAFMBLMMAAG* __cctor_b__28_0()
		{
			return ((::NAFMBLMMAAG*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFMBLMMAAG___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
