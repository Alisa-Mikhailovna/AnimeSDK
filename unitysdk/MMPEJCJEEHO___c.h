#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MMPEJCJEEHO;
namespace System { class Object; }

#define MMPEJCJEEHO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CABD40)
#define MMPEJCJEEHO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CABD80)
#define MMPEJCJEEHO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20CABD90)

inline static constexpr unsigned int MMPEJCJEEHO___c_TypeDefinitionIndex = 27699;

	class MMPEJCJEEHO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3DB40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMPEJCJEEHO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPEJCJEEHO___C_CTOR_OFFSET))(this);
		}

		::MMPEJCJEEHO* __cctor_b__33_0()
		{
			return ((::MMPEJCJEEHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPEJCJEEHO___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
