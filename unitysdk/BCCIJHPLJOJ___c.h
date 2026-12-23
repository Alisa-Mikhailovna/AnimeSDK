#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BCCIJHPLJOJ;
namespace System { class Object; }

#define BCCIJHPLJOJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A965D0)
#define BCCIJHPLJOJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A96610)
#define BCCIJHPLJOJ___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20A96620)

inline static constexpr unsigned int BCCIJHPLJOJ___c_TypeDefinitionIndex = 30651;

	class BCCIJHPLJOJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x39A60);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCCIJHPLJOJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCIJHPLJOJ___C_CTOR_OFFSET))(this);
		}

		::BCCIJHPLJOJ* __cctor_b__33_0()
		{
			return ((::BCCIJHPLJOJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCIJHPLJOJ___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
