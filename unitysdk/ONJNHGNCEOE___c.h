#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ONJNHGNCEOE;
namespace System { class Object; }

#define ONJNHGNCEOE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20058410)
#define ONJNHGNCEOE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20058450)
#define ONJNHGNCEOE___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20058460)

inline static constexpr unsigned int ONJNHGNCEOE___c_TypeDefinitionIndex = 29329;

	class ONJNHGNCEOE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9CE0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONJNHGNCEOE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJNHGNCEOE___C_CTOR_OFFSET))(this);
		}

		::ONJNHGNCEOE* __cctor_b__28_0()
		{
			return ((::ONJNHGNCEOE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJNHGNCEOE___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
