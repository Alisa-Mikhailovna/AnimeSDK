#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MDKJNMJFNAD_JJPBPHIMHHL;
namespace System { class Object; }
namespace UnityEngine { class Object; }

#define MDKJNMJFNAD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E264A0)
#define MDKJNMJFNAD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20E264E0)
#define MDKJNMJFNAD___C__CLOSECONTROL_B__6_0_OFFSET UNITYSDK_OFFSET(0x20E268B0)
#define MDKJNMJFNAD___C__CLOSE_B__4_0_OFFSET UNITYSDK_OFFSET(0x20E267B0)
#define MDKJNMJFNAD___C__TRYCREATEAPPLYGATE_B__2_0_OFFSET UNITYSDK_OFFSET(0x20E264F0)
#define MDKJNMJFNAD___C__TRYCREATEAPPLYGATE_B__2_1_OFFSET UNITYSDK_OFFSET(0x20E266B0)

inline static constexpr unsigned int MDKJNMJFNAD___c_TypeDefinitionIndex = 46120;

	class MDKJNMJFNAD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3CFE0);
		}

		static ::System::Object** StaticGet___9__6_0()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3CFE8);
		}

		static ::System::Object** StaticGet___9__2_1()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3CFF0);
		}

		static ::System::Object** StaticGet___9__2_0()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3CFF8);
		}

		static ::System::Object** StaticGet___9__4_0()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3D000);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDKJNMJFNAD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDKJNMJFNAD___C_CTOR_OFFSET))(this);
		}

		::MDKJNMJFNAD_JJPBPHIMHHL* _TryCreateApplyGate_b__2_0(::UnityEngine::Object* a1)
		{
			return ((::MDKJNMJFNAD_JJPBPHIMHHL*(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MDKJNMJFNAD___C__TRYCREATEAPPLYGATE_B__2_0_OFFSET))(this, a1);
		}

		::MDKJNMJFNAD_JJPBPHIMHHL* _TryCreateApplyGate_b__2_1(::UnityEngine::Object* a1)
		{
			return ((::MDKJNMJFNAD_JJPBPHIMHHL*(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MDKJNMJFNAD___C__TRYCREATEAPPLYGATE_B__2_1_OFFSET))(this, a1);
		}

		::MDKJNMJFNAD_JJPBPHIMHHL* _Close_b__4_0(::UnityEngine::Object* a1)
		{
			return ((::MDKJNMJFNAD_JJPBPHIMHHL*(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MDKJNMJFNAD___C__CLOSE_B__4_0_OFFSET))(this, a1);
		}

		::MDKJNMJFNAD_JJPBPHIMHHL* _CloseControl_b__6_0(::UnityEngine::Object* a1)
		{
			return ((::MDKJNMJFNAD_JJPBPHIMHHL*(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MDKJNMJFNAD___C__CLOSECONTROL_B__6_0_OFFSET))(this, a1);
		}

	};
