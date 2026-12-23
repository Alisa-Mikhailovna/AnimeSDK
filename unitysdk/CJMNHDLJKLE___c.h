#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CJMNHDLJKLE;
namespace System { class Object; }

#define CJMNHDLJKLE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202833B0)
#define CJMNHDLJKLE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202833F0)
#define CJMNHDLJKLE___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20283400)

inline static constexpr unsigned int CJMNHDLJKLE___c_TypeDefinitionIndex = 30362;

	class CJMNHDLJKLE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x60B40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CJMNHDLJKLE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMNHDLJKLE___C_CTOR_OFFSET))(this);
		}

		::CJMNHDLJKLE* __cctor_b__18_0()
		{
			return ((::CJMNHDLJKLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMNHDLJKLE___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
