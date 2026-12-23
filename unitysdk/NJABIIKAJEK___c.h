#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NJABIIKAJEK;
namespace System { class Object; }

#define NJABIIKAJEK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEE5340)
#define NJABIIKAJEK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEE5380)
#define NJABIIKAJEK___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x1FEE5390)

inline static constexpr unsigned int NJABIIKAJEK___c_TypeDefinitionIndex = 31669;

	class NJABIIKAJEK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x51E50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NJABIIKAJEK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJABIIKAJEK___C_CTOR_OFFSET))(this);
		}

		::NJABIIKAJEK* __cctor_b__28_0()
		{
			return ((::NJABIIKAJEK*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJABIIKAJEK___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
