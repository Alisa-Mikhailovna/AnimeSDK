#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class OPEJFIDCNPO;
namespace RPG::GameCore { class ComplexSkillAISource; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MBLNDHDDPPD_FPJFELIGAGE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC8960F0)
#define MBLNDHDDPPD_FPJFELIGAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xC896000)
#define MBLNDHDDPPD_FPJFELIGAGE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC896130)
#define MBLNDHDDPPD_FPJFELIGAGE_INVOKE_OFFSET UNITYSDK_OFFSET(0xC88D840)

inline static constexpr unsigned int MBLNDHDDPPD_FPJFELIGAGE_TypeDefinitionIndex = 56647;

	class MBLNDHDDPPD_FPJFELIGAGE : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MBLNDHDDPPD_FPJFELIGAGE_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FixPoint Invoke(::RPG::GameCore::ComplexSkillAISource* a1, ::OPEJFIDCNPO* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::ComplexSkillAISource*, ::OPEJFIDCNPO*))((::PBYTE)hIl2Cpp + MBLNDHDDPPD_FPJFELIGAGE_INVOKE_OFFSET))(this, a1, a2);
		}

		::System::IAsyncResult* BeginInvoke(::RPG::GameCore::ComplexSkillAISource* a1, ::OPEJFIDCNPO* a2, ::System::AsyncCallback* a3, ::System::Object* a4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::RPG::GameCore::ComplexSkillAISource*, ::OPEJFIDCNPO*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MBLNDHDDPPD_FPJFELIGAGE_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::GameCore::FixPoint EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MBLNDHDDPPD_FPJFELIGAGE_ENDINVOKE_OFFSET))(this, a1);
		}

	};
