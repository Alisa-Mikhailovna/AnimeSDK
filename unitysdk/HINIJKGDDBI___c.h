#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HINIJKGDDBI;
namespace System { class Object; }

#define HINIJKGDDBI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2076DF80)
#define HINIJKGDDBI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2076DFC0)
#define HINIJKGDDBI___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2076DFD0)

inline static constexpr unsigned int HINIJKGDDBI___c_TypeDefinitionIndex = 31490;

	class HINIJKGDDBI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1E680);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HINIJKGDDBI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINIJKGDDBI___C_CTOR_OFFSET))(this);
		}

		::HINIJKGDDBI* __cctor_b__23_0()
		{
			return ((::HINIJKGDDBI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HINIJKGDDBI___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
