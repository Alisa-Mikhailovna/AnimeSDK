#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BuildInAnimParam.h"
#include "unitysdk/System/Object.h"
class NNMPPHHHEIK_PKHNAILJDMH;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NNMPPHHHEIK_PKHNAILJDMH_CTOR_OFFSET UNITYSDK_OFFSET(0xCD7C630)
#define NNMPPHHHEIK_PKHNAILJDMH_MPNEPIGKJOG_OFFSET UNITYSDK_OFFSET(0xCD7C160)

inline static constexpr unsigned int NNMPPHHHEIK_PKHNAILJDMH_TypeDefinitionIndex = 61448;

	class NNMPPHHHEIK_PKHNAILJDMH : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::RPG::GameCore::BuildInAnimParam>* EGCJFEAMOCM; // 0x10
		::Il2CppArray<::System::Int32>* MJMEEOIEMMM; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMPPHHHEIK_PKHNAILJDMH_CTOR_OFFSET))(this);
		}

		static ::NNMPPHHHEIK_PKHNAILJDMH* MPNEPIGKJOG()
		{
			return ((::NNMPPHHHEIK_PKHNAILJDMH*(*)())((::PBYTE)hIl2Cpp + NNMPPHHHEIK_PKHNAILJDMH_MPNEPIGKJOG_OFFSET))();
		}

	};
