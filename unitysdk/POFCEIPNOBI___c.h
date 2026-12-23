#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class POFCEIPNOBI;
namespace System { class Object; }

#define POFCEIPNOBI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20143A20)
#define POFCEIPNOBI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20143A60)
#define POFCEIPNOBI___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20143A70)

inline static constexpr unsigned int POFCEIPNOBI___c_TypeDefinitionIndex = 32194;

	class POFCEIPNOBI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x28840);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POFCEIPNOBI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POFCEIPNOBI___C_CTOR_OFFSET))(this);
		}

		::POFCEIPNOBI* __cctor_b__28_0()
		{
			return ((::POFCEIPNOBI*(*)(::PVOID))((::PBYTE)hIl2Cpp + POFCEIPNOBI___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
