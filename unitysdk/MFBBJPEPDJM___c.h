#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MFBBJPEPDJM;
namespace System { class Object; }

#define MFBBJPEPDJM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C40C30)
#define MFBBJPEPDJM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C40C70)
#define MFBBJPEPDJM___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20C40C80)

inline static constexpr unsigned int MFBBJPEPDJM___c_TypeDefinitionIndex = 27436;

	class MFBBJPEPDJM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x31250);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFBBJPEPDJM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFBBJPEPDJM___C_CTOR_OFFSET))(this);
		}

		::MFBBJPEPDJM* __cctor_b__28_0()
		{
			return ((::MFBBJPEPDJM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFBBJPEPDJM___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
