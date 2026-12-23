#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class PlanetFesAnimComposite; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define JHNNLMMJFMD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC0C97A0)
#define JHNNLMMJFMD___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC0C97E0)
#define JHNNLMMJFMD___C___GETRANDOMANIMCOMPOSITE_B__3_0_OFFSET UNITYSDK_OFFSET(0xC0C97F0)

inline static constexpr unsigned int JHNNLMMJFMD___c_TypeDefinitionIndex = 69790;

	class JHNNLMMJFMD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78D60);
		}

		static ::System::Func_2<::RPG::GameCore::PlanetFesAnimComposite*, ::System::Int32>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::RPG::GameCore::PlanetFesAnimComposite*, ::System::Int32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78D68);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JHNNLMMJFMD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNNLMMJFMD___C_CTOR_OFFSET))(this);
		}

		::System::Int32 __GetRandomAnimComposite_b__3_0(::RPG::GameCore::PlanetFesAnimComposite* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::PlanetFesAnimComposite*))((::PBYTE)hIl2Cpp + JHNNLMMJFMD___C___GETRANDOMANIMCOMPOSITE_B__3_0_OFFSET))(this, a1);
		}

	};
