#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FOOFAIFPOOI;
namespace System { class Object; }

#define FOOFAIFPOOI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x205C01B0)
#define FOOFAIFPOOI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x205C01F0)
#define FOOFAIFPOOI___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x205C0200)

inline static constexpr unsigned int FOOFAIFPOOI___c_TypeDefinitionIndex = 32785;

	class FOOFAIFPOOI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5B5B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOOFAIFPOOI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOFAIFPOOI___C_CTOR_OFFSET))(this);
		}

		::FOOFAIFPOOI* __cctor_b__33_0()
		{
			return ((::FOOFAIFPOOI*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOFAIFPOOI___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
