#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MCDFAFDEPBN;
namespace RPG::AvatarSystem { class IAvatar; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MCDFAFDEPBN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC89E830)
#define MCDFAFDEPBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC89E870)
#define MCDFAFDEPBN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC89E880)

inline static constexpr unsigned int MCDFAFDEPBN_TypeDefinitionIndex = 65146;

	class MCDFAFDEPBN : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCDFAFDEPBN_CTOR_OFFSET))(this);
		}

		static ::MCDFAFDEPBN* BPLPBPMEODA()
		{
			return ((::MCDFAFDEPBN*(*)())((::PBYTE)hIl2Cpp + MCDFAFDEPBN_BPLPBPMEODA_OFFSET))();
		}

		::System::Void PAGKOAEOLKA(::System::Collections::Generic::List_1<::RPG::AvatarSystem::IAvatar*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::AvatarSystem::IAvatar*>*))((::PBYTE)hIl2Cpp + MCDFAFDEPBN_PAGKOAEOLKA_OFFSET))(this, a1);
		}

	};
