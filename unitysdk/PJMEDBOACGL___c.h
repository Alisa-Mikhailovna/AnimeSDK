#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PJMEDBOACGL;
namespace System { class Object; }

#define PJMEDBOACGL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x200F98B0)
#define PJMEDBOACGL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x200F98F0)
#define PJMEDBOACGL___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x200F9900)

inline static constexpr unsigned int PJMEDBOACGL___c_TypeDefinitionIndex = 34526;

	class PJMEDBOACGL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x20560);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PJMEDBOACGL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJMEDBOACGL___C_CTOR_OFFSET))(this);
		}

		::PJMEDBOACGL* __cctor_b__23_0()
		{
			return ((::PJMEDBOACGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJMEDBOACGL___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
