#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class OPEJFIDCNPO;
namespace RPG::GameCore { class ComplexSkillAIPostProcess; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define CHCLDIOHPCN_HIGPPPJKMIM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xE294BD0)
#define CHCLDIOHPCN_HIGPPPJKMIM_CTOR_OFFSET UNITYSDK_OFFSET(0xE294AE0)
#define CHCLDIOHPCN_HIGPPPJKMIM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xE294C60)
#define CHCLDIOHPCN_HIGPPPJKMIM_INVOKE_OFFSET UNITYSDK_OFFSET(0xE294380)

inline static constexpr unsigned int CHCLDIOHPCN_HIGPPPJKMIM_TypeDefinitionIndex = 56645;

	class CHCLDIOHPCN_HIGPPPJKMIM : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CHCLDIOHPCN_HIGPPPJKMIM_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FixPoint Invoke(::RPG::GameCore::ComplexSkillAIPostProcess* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::OPEJFIDCNPO* a4)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::ComplexSkillAIPostProcess*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::OPEJFIDCNPO*))((::PBYTE)hIl2Cpp + CHCLDIOHPCN_HIGPPPJKMIM_INVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::IAsyncResult* BeginInvoke(::RPG::GameCore::ComplexSkillAIPostProcess* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::OPEJFIDCNPO* a4, ::System::AsyncCallback* a5, ::System::Object* a6)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::RPG::GameCore::ComplexSkillAIPostProcess*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::OPEJFIDCNPO*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CHCLDIOHPCN_HIGPPPJKMIM_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::RPG::GameCore::FixPoint EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CHCLDIOHPCN_HIGPPPJKMIM_ENDINVOKE_OFFSET))(this, a1);
		}

	};
