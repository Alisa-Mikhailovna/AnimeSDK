#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OMEEPHBFPHM;
namespace System { class Object; }

#define OMEEPHBFPHM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20043020)
#define OMEEPHBFPHM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20043060)
#define OMEEPHBFPHM___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20043070)

inline static constexpr unsigned int OMEEPHBFPHM___c_TypeDefinitionIndex = 33978;

	class OMEEPHBFPHM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6CB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMEEPHBFPHM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEEPHBFPHM___C_CTOR_OFFSET))(this);
		}

		::OMEEPHBFPHM* __cctor_b__28_0()
		{
			return ((::OMEEPHBFPHM*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEEPHBFPHM___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
