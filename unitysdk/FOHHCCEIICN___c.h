#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FOHHCCEIICN;
namespace System { class Object; }

#define FOHHCCEIICN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x205B9F40)
#define FOHHCCEIICN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x205B9F80)
#define FOHHCCEIICN___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x205B9F90)

inline static constexpr unsigned int FOHHCCEIICN___c_TypeDefinitionIndex = 28265;

	class FOHHCCEIICN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5AF60);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOHHCCEIICN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHHCCEIICN___C_CTOR_OFFSET))(this);
		}

		::FOHHCCEIICN* __cctor_b__28_0()
		{
			return ((::FOHHCCEIICN*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHHCCEIICN___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
