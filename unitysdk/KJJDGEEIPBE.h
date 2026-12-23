#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TargetMapAllTeamMember; }
namespace RPG::GameCore { class TaskContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KJJDGEEIPBE_CTOR_OFFSET UNITYSDK_OFFSET(0xC3EB590)
#define KJJDGEEIPBE_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xC3EB5B0)

inline static constexpr unsigned int KJJDGEEIPBE_TypeDefinitionIndex = 61651;

	class KJJDGEEIPBE
	{
	public:
		static ::System::Boolean* StaticGet_NKNKCFCLHGE()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "KJJDGEEIPBE")->GetStaticField(0xD6A0);
		}

		::System::Void _ctor(::RPG::GameCore::TargetMapAllTeamMember* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TargetMapAllTeamMember*))((::PBYTE)hIl2Cpp + KJJDGEEIPBE_CTOR_OFFSET))(this, a1);
		}

		::System::Void Transform(::RPG::GameCore::TaskContext* a1, ::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>*))((::PBYTE)hIl2Cpp + KJJDGEEIPBE_TRANSFORM_OFFSET))(this, a1, a2);
		}

	};
