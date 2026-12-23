#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MLGNKOCLDCO;
namespace System { class Object; }

#define MLGNKOCLDCO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C9AE50)
#define MLGNKOCLDCO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C9AE90)
#define MLGNKOCLDCO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20C9AEA0)

inline static constexpr unsigned int MLGNKOCLDCO___c_TypeDefinitionIndex = 30525;

	class MLGNKOCLDCO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3C000);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLGNKOCLDCO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLGNKOCLDCO___C_CTOR_OFFSET))(this);
		}

		::MLGNKOCLDCO* __cctor_b__33_0()
		{
			return ((::MLGNKOCLDCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLGNKOCLDCO___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
