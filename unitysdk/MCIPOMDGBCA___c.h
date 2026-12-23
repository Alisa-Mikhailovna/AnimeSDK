#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MCIPOMDGBCA;
namespace System { class Object; }

#define MCIPOMDGBCA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C23820)
#define MCIPOMDGBCA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C23860)
#define MCIPOMDGBCA___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20C23870)

inline static constexpr unsigned int MCIPOMDGBCA___c_TypeDefinitionIndex = 30822;

	class MCIPOMDGBCA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2D960);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCIPOMDGBCA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCIPOMDGBCA___C_CTOR_OFFSET))(this);
		}

		::MCIPOMDGBCA* __cctor_b__28_0()
		{
			return ((::MCIPOMDGBCA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCIPOMDGBCA___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
