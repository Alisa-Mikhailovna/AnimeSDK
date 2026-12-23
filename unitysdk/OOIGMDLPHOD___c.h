#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OOIGMDLPHOD;
namespace System { class Object; }

#define OOIGMDLPHOD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x200694D0)
#define OOIGMDLPHOD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20069510)
#define OOIGMDLPHOD___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20069520)

inline static constexpr unsigned int OOIGMDLPHOD___c_TypeDefinitionIndex = 33090;

	class OOIGMDLPHOD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xC370);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OOIGMDLPHOD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIGMDLPHOD___C_CTOR_OFFSET))(this);
		}

		::OOIGMDLPHOD* __cctor_b__28_0()
		{
			return ((::OOIGMDLPHOD*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIGMDLPHOD___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
