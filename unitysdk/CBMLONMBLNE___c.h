#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CBMLONMBLNE;
namespace System { class Object; }

#define CBMLONMBLNE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202003E0)
#define CBMLONMBLNE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20200420)
#define CBMLONMBLNE___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20200430)

inline static constexpr unsigned int CBMLONMBLNE___c_TypeDefinitionIndex = 29048;

	class CBMLONMBLNE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4FC30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBMLONMBLNE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBMLONMBLNE___C_CTOR_OFFSET))(this);
		}

		::CBMLONMBLNE* __cctor_b__38_0()
		{
			return ((::CBMLONMBLNE*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBMLONMBLNE___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
