#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OHCCEANPCIL;
namespace System { class Object; }

#define OHCCEANPCIL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFCAB40)
#define OHCCEANPCIL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FFCAB80)
#define OHCCEANPCIL___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x1FFCAB90)

inline static constexpr unsigned int OHCCEANPCIL___c_TypeDefinitionIndex = 29252;

	class OHCCEANPCIL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6B520);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHCCEANPCIL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCCEANPCIL___C_CTOR_OFFSET))(this);
		}

		::OHCCEANPCIL* __cctor_b__38_0()
		{
			return ((::OHCCEANPCIL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCCEANPCIL___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
