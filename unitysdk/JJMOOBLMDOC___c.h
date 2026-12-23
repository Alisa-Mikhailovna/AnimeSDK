#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JJMOOBLMDOC;
namespace System { class Object; }

#define JJMOOBLMDOC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2096B070)
#define JJMOOBLMDOC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2096B0B0)
#define JJMOOBLMDOC___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x2096B0C0)

inline static constexpr unsigned int JJMOOBLMDOC___c_TypeDefinitionIndex = 32155;

	class JJMOOBLMDOC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4E8A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJMOOBLMDOC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMOOBLMDOC___C_CTOR_OFFSET))(this);
		}

		::JJMOOBLMDOC* __cctor_b__28_0()
		{
			return ((::JJMOOBLMDOC*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJMOOBLMDOC___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
