#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MMEDLCAENAL;
namespace System { class Object; }

#define MMEDLCAENAL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CA5E50)
#define MMEDLCAENAL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CA5E90)
#define MMEDLCAENAL___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20CA5EA0)

inline static constexpr unsigned int MMEDLCAENAL___c_TypeDefinitionIndex = 30847;

	class MMEDLCAENAL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3D2A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMEDLCAENAL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMEDLCAENAL___C_CTOR_OFFSET))(this);
		}

		::MMEDLCAENAL* __cctor_b__28_0()
		{
			return ((::MMEDLCAENAL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMEDLCAENAL___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
