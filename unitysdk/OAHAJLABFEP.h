#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class CAHJOIJGAHN;
class CMKMOLLHDCH;
class EIINIOMCNLI;
class FHNCFLJJCAA;
class NABLMNFLFLD;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OAHAJLABFEP_CTOR_OFFSET UNITYSDK_OFFSET(0xCDE5350)
#define OAHAJLABFEP_GET_RUNTIMECREATED_OFFSET UNITYSDK_OFFSET(0xCDE4FB0)
#define OAHAJLABFEP_GIOFEILGDAE_1_OFFSET UNITYSDK_OFFSET(0xCDE5070)
#define OAHAJLABFEP_GIOFEILGDAE_OFFSET UNITYSDK_OFFSET(0xCDE4FD0)
#define OAHAJLABFEP_LAPCOIGLLCG_OFFSET UNITYSDK_OFFSET(0xCDE51D0)
#define OAHAJLABFEP_SET_RUNTIMECREATED_OFFSET UNITYSDK_OFFSET(0xCDE4FC0)

inline static constexpr unsigned int OAHAJLABFEP_TypeDefinitionIndex = 81019;

	class OAHAJLABFEP : public ::System::Object
	{
	public:
		::System::Action_1<::EIINIOMCNLI*>* _RuntimeCreated_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAHAJLABFEP_CTOR_OFFSET))(this);
		}

		::System::Action_1<::EIINIOMCNLI*>* get_RuntimeCreated()
		{
			return ((::System::Action_1<::EIINIOMCNLI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAHAJLABFEP_GET_RUNTIMECREATED_OFFSET))(this);
		}

		::System::Void set_RuntimeCreated(::System::Action_1<::EIINIOMCNLI*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::EIINIOMCNLI*>*))((::PBYTE)hIl2Cpp + OAHAJLABFEP_SET_RUNTIMECREATED_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::CMKMOLLHDCH*> GIOFEILGDAE(::NABLMNFLFLD* a1, ::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>* a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::CMKMOLLHDCH*>(*)(::PVOID, ::NABLMNFLFLD*, ::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OAHAJLABFEP_GIOFEILGDAE_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::CMKMOLLHDCH*> GIOFEILGDAE_1(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::NABLMNFLFLD* a2, ::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>* a3, ::System::Threading::CancellationToken a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::CMKMOLLHDCH*>(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::NABLMNFLFLD*, ::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OAHAJLABFEP_GIOFEILGDAE_1_OFFSET))(this, a1, a2, a3, a4);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::FHNCFLJJCAA*> LAPCOIGLLCG(::System::Int32 a1, ::System::Int32 a2, ::NABLMNFLFLD* a3, ::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>* a4, ::System::Threading::CancellationToken a5)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::FHNCFLJJCAA*>(*)(::PVOID, ::System::Int32, ::System::Int32, ::NABLMNFLFLD*, ::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OAHAJLABFEP_LAPCOIGLLCG_OFFSET))(this, a1, a2, a3, a4, a5);
		}

	};
