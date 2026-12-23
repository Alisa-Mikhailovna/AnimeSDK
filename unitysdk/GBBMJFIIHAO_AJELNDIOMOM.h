#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define GBBMJFIIHAO_AJELNDIOMOM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1737F4D0)
#define GBBMJFIIHAO_AJELNDIOMOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1737F460)
#define GBBMJFIIHAO_AJELNDIOMOM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1737F520)
#define GBBMJFIIHAO_AJELNDIOMOM_INVOKE_OFFSET UNITYSDK_OFFSET(0x1737F420)

inline static constexpr unsigned int GBBMJFIIHAO_AJELNDIOMOM_TypeDefinitionIndex = 56321;

	class GBBMJFIIHAO_AJELNDIOMOM : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + GBBMJFIIHAO_AJELNDIOMOM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + GBBMJFIIHAO_AJELNDIOMOM_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::RPG::GameCore::FixPoint a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::RPG::GameCore::FixPoint, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + GBBMJFIIHAO_AJELNDIOMOM_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void EndInvoke(::RPG::GameCore::FixPoint a1, ::System::IAsyncResult* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + GBBMJFIIHAO_AJELNDIOMOM_ENDINVOKE_OFFSET))(this, a1, a2);
		}

	};
