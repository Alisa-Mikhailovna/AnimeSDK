#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NABNCJEJGLG;
namespace System { class Object; }

#define NABNCJEJGLG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CDFDC0)
#define NABNCJEJGLG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CDFE00)
#define NABNCJEJGLG___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20CDFE10)

inline static constexpr unsigned int NABNCJEJGLG___c_TypeDefinitionIndex = 31271;

	class NABNCJEJGLG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x43540);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NABNCJEJGLG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABNCJEJGLG___C_CTOR_OFFSET))(this);
		}

		::NABNCJEJGLG* __cctor_b__33_0()
		{
			return ((::NABNCJEJGLG*(*)(::PVOID))((::PBYTE)hIl2Cpp + NABNCJEJGLG___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
