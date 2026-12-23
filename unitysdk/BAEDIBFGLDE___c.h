#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BAEDIBFGLDE;
namespace System { class Object; }

#define BAEDIBFGLDE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20939AF0)
#define BAEDIBFGLDE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20939B30)
#define BAEDIBFGLDE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20939B40)

inline static constexpr unsigned int BAEDIBFGLDE___c_TypeDefinitionIndex = 29356;

	class BAEDIBFGLDE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x365C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAEDIBFGLDE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEDIBFGLDE___C_CTOR_OFFSET))(this);
		}

		::BAEDIBFGLDE* __cctor_b__33_0()
		{
			return ((::BAEDIBFGLDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEDIBFGLDE___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
