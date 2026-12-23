#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IJMEMLHHMIC;
namespace System { class Object; }

#define IJMEMLHHMIC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20875B20)
#define IJMEMLHHMIC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20875B60)
#define IJMEMLHHMIC___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20875B70)

inline static constexpr unsigned int IJMEMLHHMIC___c_TypeDefinitionIndex = 34283;

	class IJMEMLHHMIC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x378D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IJMEMLHHMIC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJMEMLHHMIC___C_CTOR_OFFSET))(this);
		}

		::IJMEMLHHMIC* __cctor_b__28_0()
		{
			return ((::IJMEMLHHMIC*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJMEMLHHMIC___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
