#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MOHAGOFLGAP;
namespace System { class Object; }

#define MOHAGOFLGAP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CC9600)
#define MOHAGOFLGAP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CC9640)
#define MOHAGOFLGAP___C___CCTOR_B__68_0_OFFSET UNITYSDK_OFFSET(0x20CC9650)

inline static constexpr unsigned int MOHAGOFLGAP___c_TypeDefinitionIndex = 26886;

	class MOHAGOFLGAP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x40770);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOHAGOFLGAP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOHAGOFLGAP___C_CTOR_OFFSET))(this);
		}

		::MOHAGOFLGAP* __cctor_b__68_0()
		{
			return ((::MOHAGOFLGAP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOHAGOFLGAP___C___CCTOR_B__68_0_OFFSET))(this);
		}

	};
