#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OINNEGOFKAA;
namespace System { class Object; }

#define OINNEGOFKAA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFEA520)
#define OINNEGOFKAA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FFEA560)
#define OINNEGOFKAA___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x1FFEA570)

inline static constexpr unsigned int OINNEGOFKAA___c_TypeDefinitionIndex = 26312;

	class OINNEGOFKAA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D340);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OINNEGOFKAA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OINNEGOFKAA___C_CTOR_OFFSET))(this);
		}

		::OINNEGOFKAA* __cctor_b__43_0()
		{
			return ((::OINNEGOFKAA*(*)(::PVOID))((::PBYTE)hIl2Cpp + OINNEGOFKAA___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
