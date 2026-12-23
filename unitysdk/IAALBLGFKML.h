#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define IAALBLGFKML_AJMPKOBJNDJ_OFFSET UNITYSDK_OFFSET(0x178DCA60)
#define IAALBLGFKML_BNMKAMMOFGH_OFFSET UNITYSDK_OFFSET(0x178DCAE0)
#define IAALBLGFKML_ECEIADOLGFH_OFFSET UNITYSDK_OFFSET(0x178DC910)
#define IAALBLGFKML_IEENNDPHCCN_OFFSET UNITYSDK_OFFSET(0x178DC7A0)
#define IAALBLGFKML_KNJCIPLLGDC_OFFSET UNITYSDK_OFFSET(0x178DC9E0)
#define IAALBLGFKML_PMLHGEHJPDE_OFFSET UNITYSDK_OFFSET(0x178DC850)

inline static constexpr unsigned int IAALBLGFKML_TypeDefinitionIndex = 86375;

	class IAALBLGFKML : public ::System::Object
	{
	public:
		static ::System::Boolean IEENNDPHCCN(::UnityEngine::Animation* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Animation*, ::System::String*))((::PBYTE)hIl2Cpp + IAALBLGFKML_IEENNDPHCCN_OFFSET))(a1, a2);
		}

		static ::System::Int32 PMLHGEHJPDE(::UnityEngine::Animation* a1, ::System::String* a2)
		{
			return ((::System::Int32(*)(::UnityEngine::Animation*, ::System::String*))((::PBYTE)hIl2Cpp + IAALBLGFKML_PMLHGEHJPDE_OFFSET))(a1, a2);
		}

		static ::System::Boolean ECEIADOLGFH(::UnityEngine::Animation* a1, ::System::String* a2, ::System::Single a3)
		{
			return ((::System::Boolean(*)(::UnityEngine::Animation*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + IAALBLGFKML_ECEIADOLGFH_OFFSET))(a1, a2, a3);
		}

		static ::System::Void KNJCIPLLGDC(::UnityEngine::Animation* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::UnityEngine::Animation*, ::System::String*))((::PBYTE)hIl2Cpp + IAALBLGFKML_KNJCIPLLGDC_OFFSET))(a1, a2);
		}

		static ::System::Void AJMPKOBJNDJ(::UnityEngine::Animation* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::UnityEngine::Animation*, ::System::String*))((::PBYTE)hIl2Cpp + IAALBLGFKML_AJMPKOBJNDJ_OFFSET))(a1, a2);
		}

		static ::Cysharp::Threading::Tasks::UniTask BNMKAMMOFGH(::System::Single a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::System::Single, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + IAALBLGFKML_BNMKAMMOFGH_OFFSET))(a1, a2);
		}

	};
