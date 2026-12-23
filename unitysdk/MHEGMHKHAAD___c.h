#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MHEGMHKHAAD;
namespace System { class Object; }

#define MHEGMHKHAAD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C61820)
#define MHEGMHKHAAD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C61860)
#define MHEGMHKHAAD___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20C61870)

inline static constexpr unsigned int MHEGMHKHAAD___c_TypeDefinitionIndex = 30874;

	class MHEGMHKHAAD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x35C30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHEGMHKHAAD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGMHKHAAD___C_CTOR_OFFSET))(this);
		}

		::MHEGMHKHAAD* __cctor_b__28_0()
		{
			return ((::MHEGMHKHAAD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGMHKHAAD___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
