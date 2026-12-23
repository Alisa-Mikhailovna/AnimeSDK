#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EOALLAPKMFA;
namespace System { class Object; }

#define EOALLAPKMFA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x204AB820)
#define EOALLAPKMFA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x204AB860)
#define EOALLAPKMFA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x204AB870)

inline static constexpr unsigned int EOALLAPKMFA___c_TypeDefinitionIndex = 35807;

	class EOALLAPKMFA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3EBE0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOALLAPKMFA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOALLAPKMFA___C_CTOR_OFFSET))(this);
		}

		::EOALLAPKMFA* __cctor_b__33_0()
		{
			return ((::EOALLAPKMFA*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOALLAPKMFA___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
