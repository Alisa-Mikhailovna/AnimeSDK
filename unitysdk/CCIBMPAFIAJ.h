#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CHCHAJIANIM;
namespace RPG::Client { class GridFightPreparationPendingAction; }

#define CCIBMPAFIAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD7EAF40)
#define CCIBMPAFIAJ_GOKNKIJGKIA_OFFSET UNITYSDK_OFFSET(0xD7EA610)

inline static constexpr unsigned int CCIBMPAFIAJ_TypeDefinitionIndex = 67899;

	class CCIBMPAFIAJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIBMPAFIAJ_CTOR_OFFSET))(this);
		}

		static ::RPG::Client::GridFightPreparationPendingAction* GOKNKIJGKIA(::CHCHAJIANIM* a1)
		{
			return ((::RPG::Client::GridFightPreparationPendingAction*(*)(::CHCHAJIANIM*))((::PBYTE)hIl2Cpp + CCIBMPAFIAJ_GOKNKIJGKIA_OFFSET))(a1);
		}

	};
