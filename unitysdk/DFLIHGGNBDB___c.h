#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DFLIHGGNBDB;
namespace System { class Object; }

#define DFLIHGGNBDB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2034E6E0)
#define DFLIHGGNBDB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2034E720)
#define DFLIHGGNBDB___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x2034E730)

inline static constexpr unsigned int DFLIHGGNBDB___c_TypeDefinitionIndex = 30089;

	class DFLIHGGNBDB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1A3A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFLIHGGNBDB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFLIHGGNBDB___C_CTOR_OFFSET))(this);
		}

		::DFLIHGGNBDB* __cctor_b__28_0()
		{
			return ((::DFLIHGGNBDB*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFLIHGGNBDB___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
