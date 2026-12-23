#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
namespace Entitas { class IAERC; }
namespace Entitas { class IEntity; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define BCEJIEJPDFN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E87FF70)
#define BCEJIEJPDFN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E87FFB0)
#define BCEJIEJPDFN___C___CTOR_B__51_0_OFFSET UNITYSDK_OFFSET(0x1E87FFC0)
#define BCEJIEJPDFN___C___CTOR_B__51_1_OFFSET UNITYSDK_OFFSET(0x1E87FFF0)

inline static constexpr unsigned int BCEJIEJPDFN___c_TypeDefinitionIndex = 44183;

	class BCEJIEJPDFN___c : public ::System::Object
	{
	public:
		static ::System::Func_1<::AOPFJGOELGI*>** StaticGet___9__51_1()
		{
			return (::System::Func_1<::AOPFJGOELGI*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5A8F0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5A8F8);
		}

		static ::System::Func_2<::Entitas::IEntity*, ::Entitas::IAERC*>** StaticGet___9__51_0()
		{
			return (::System::Func_2<::Entitas::IEntity*, ::Entitas::IAERC*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5A900);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCEJIEJPDFN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEJIEJPDFN___C_CTOR_OFFSET))(this);
		}

		::Entitas::IAERC* __ctor_b__51_0(::Entitas::IEntity* a1)
		{
			return ((::Entitas::IAERC*(*)(::PVOID, ::Entitas::IEntity*))((::PBYTE)hIl2Cpp + BCEJIEJPDFN___C___CTOR_B__51_0_OFFSET))(this, a1);
		}

		::AOPFJGOELGI* __ctor_b__51_1()
		{
			return ((::AOPFJGOELGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEJIEJPDFN___C___CTOR_B__51_1_OFFSET))(this);
		}

	};
