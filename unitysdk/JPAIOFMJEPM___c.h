#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JPAIOFMJEPM;
namespace System { class Object; }

#define JPAIOFMJEPM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x209BB680)
#define JPAIOFMJEPM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x209BB6C0)
#define JPAIOFMJEPM___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x209BB6D0)

inline static constexpr unsigned int JPAIOFMJEPM___c_TypeDefinitionIndex = 26782;

	class JPAIOFMJEPM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x58C60);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JPAIOFMJEPM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPAIOFMJEPM___C_CTOR_OFFSET))(this);
		}

		::JPAIOFMJEPM* __cctor_b__23_0()
		{
			return ((::JPAIOFMJEPM*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPAIOFMJEPM___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
