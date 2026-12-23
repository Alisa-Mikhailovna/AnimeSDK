#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MHLHDALAFMJ;
namespace System { class Object; }

#define MHLHDALAFMJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C68F90)
#define MHLHDALAFMJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C68FD0)
#define MHLHDALAFMJ___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20C68FE0)

inline static constexpr unsigned int MHLHDALAFMJ___c_TypeDefinitionIndex = 29238;

	class MHLHDALAFMJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x370F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHLHDALAFMJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLHDALAFMJ___C_CTOR_OFFSET))(this);
		}

		::MHLHDALAFMJ* __cctor_b__33_0()
		{
			return ((::MHLHDALAFMJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLHDALAFMJ___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
