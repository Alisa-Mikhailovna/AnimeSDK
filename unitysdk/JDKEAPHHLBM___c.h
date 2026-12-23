#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JDKEAPHHLBM;
namespace System { class Object; }

#define JDKEAPHHLBM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208F5C70)
#define JDKEAPHHLBM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208F5CA0)
#define JDKEAPHHLBM___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x208F5CB0)

inline static constexpr unsigned int JDKEAPHHLBM___c_TypeDefinitionIndex = 30428;

	class JDKEAPHHLBM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x44E30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDKEAPHHLBM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKEAPHHLBM___C_CTOR_OFFSET))(this);
		}

		::JDKEAPHHLBM* __cctor_b__18_0()
		{
			return ((::JDKEAPHHLBM*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKEAPHHLBM___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
