#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IEOMGIBLHJB;
namespace System { class Object; }

#define IEOMGIBLHJB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20835270)
#define IEOMGIBLHJB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208352B0)
#define IEOMGIBLHJB___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x208352C0)

inline static constexpr unsigned int IEOMGIBLHJB___c_TypeDefinitionIndex = 30782;

	class IEOMGIBLHJB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2F450);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEOMGIBLHJB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOMGIBLHJB___C_CTOR_OFFSET))(this);
		}

		::IEOMGIBLHJB* __cctor_b__28_0()
		{
			return ((::IEOMGIBLHJB*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOMGIBLHJB___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
