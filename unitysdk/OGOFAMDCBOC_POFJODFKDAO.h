#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCoroutineLockType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
class OGOFAMDCBOC_ANHMIBGHMNO;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define OGOFAMDCBOC_POFJODFKDAO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF3F700)
#define OGOFAMDCBOC_POFJODFKDAO_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCF40A50)
#define OGOFAMDCBOC_POFJODFKDAO_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0xCF40A40)
#define OGOFAMDCBOC_POFJODFKDAO_GET_WAITERS_OFFSET UNITYSDK_OFFSET(0xCF40A70)
#define OGOFAMDCBOC_POFJODFKDAO_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCF40A60)

inline static constexpr unsigned int OGOFAMDCBOC_POFJODFKDAO_TypeDefinitionIndex = 80922;

	class OGOFAMDCBOC_POFJODFKDAO : public ::System::Object
	{
	public:
		::OGOFAMDCBOC_ANHMIBGHMNO* _Current_k__BackingField; // 0x10
		::System::Collections::Generic::Queue_1<::System::Object*>* _Waiters_k__BackingField; // 0x18
		::System::ValueTuple_2<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCoroutineLockType, ::System::Int64> _Identity_k__BackingField; // 0x20
		::System::Void _ctor(::System::ValueTuple_2<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCoroutineLockType, ::System::Int64> a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::ValueTuple_2<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCoroutineLockType, ::System::Int64>))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_POFJODFKDAO_CTOR_OFFSET))(this, a1);
		}

		::System::ValueTuple_2<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCoroutineLockType, ::System::Int64> get_Identity()
		{
			return ((::System::ValueTuple_2<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCoroutineLockType, ::System::Int64>(*)(::PVOID))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_POFJODFKDAO_GET_IDENTITY_OFFSET))(this);
		}

		::OGOFAMDCBOC_ANHMIBGHMNO* get_Current()
		{
			return ((::OGOFAMDCBOC_ANHMIBGHMNO*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_POFJODFKDAO_GET_CURRENT_OFFSET))(this);
		}

		::System::Void set_Current(::OGOFAMDCBOC_ANHMIBGHMNO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OGOFAMDCBOC_ANHMIBGHMNO*))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_POFJODFKDAO_SET_CURRENT_OFFSET))(this, a1);
		}

		::System::Collections::Generic::Queue_1<::System::Object*>* get_Waiters()
		{
			return ((::System::Collections::Generic::Queue_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_POFJODFKDAO_GET_WAITERS_OFFSET))(this);
		}

	};
