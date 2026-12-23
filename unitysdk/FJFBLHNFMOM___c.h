#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FJFBLHNFMOM;
namespace System { class Object; }

#define FJFBLHNFMOM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20578C60)
#define FJFBLHNFMOM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20578CA0)
#define FJFBLHNFMOM___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20578CB0)

inline static constexpr unsigned int FJFBLHNFMOM___c_TypeDefinitionIndex = 35390;

	class FJFBLHNFMOM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x52C70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FJFBLHNFMOM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFBLHNFMOM___C_CTOR_OFFSET))(this);
		}

		::FJFBLHNFMOM* __cctor_b__28_0()
		{
			return ((::FJFBLHNFMOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFBLHNFMOM___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
