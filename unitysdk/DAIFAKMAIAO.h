#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class SkillData; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define DAIFAKMAIAO_AFOCNOKBNBH_OFFSET UNITYSDK_OFFSET(0xF5ADDF0)
#define DAIFAKMAIAO_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xF5ADDA0)
#define DAIFAKMAIAO_CTOR_OFFSET UNITYSDK_OFFSET(0xF5AE090)
#define DAIFAKMAIAO_DALIOPHDBIP_OFFSET UNITYSDK_OFFSET(0xF5ADE40)
#define DAIFAKMAIAO_DBLJDELIPBL_OFFSET UNITYSDK_OFFSET(0xF5ADF30)
#define DAIFAKMAIAO_DFPDIGIDFEH_OFFSET UNITYSDK_OFFSET(0xF5ADEE0)
#define DAIFAKMAIAO_EOGIPEEFJGE_OFFSET UNITYSDK_OFFSET(0xF5ADFD0)
#define DAIFAKMAIAO_GNHIMAJIIPK_OFFSET UNITYSDK_OFFSET(0xF5AE010)
#define DAIFAKMAIAO_KKHOMFOPFJA_OFFSET UNITYSDK_OFFSET(0xF5ADF80)
#define DAIFAKMAIAO_LJKADDJPNNP_OFFSET UNITYSDK_OFFSET(0xF5ADE90)
#define DAIFAKMAIAO_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xF5ADD50)
#define DAIFAKMAIAO_ODGLEFLLDPI_OFFSET UNITYSDK_OFFSET(0xF5AE050)

inline static constexpr unsigned int DAIFAKMAIAO_TypeDefinitionIndex = 75193;

	class DAIFAKMAIAO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIFAKMAIAO_CTOR_OFFSET))(this);
		}

		::System::Void NJBDJBHEBAN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAIFAKMAIAO_NJBDJBHEBAN_OFFSET))(this, a1);
		}

		::System::Void BLILDBCEGFH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAIFAKMAIAO_BLILDBCEGFH_OFFSET))(this, a1);
		}

		::System::Void AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*))((::PBYTE)hIl2Cpp + DAIFAKMAIAO_AFOCNOKBNBH_OFFSET))(this, a1, a2);
		}

		::System::Void DALIOPHDBIP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAIFAKMAIAO_DALIOPHDBIP_OFFSET))(this, a1);
		}

		::System::Void LJKADDJPNNP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAIFAKMAIAO_LJKADDJPNNP_OFFSET))(this, a1);
		}

		::System::Void DFPDIGIDFEH(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DAIFAKMAIAO_DFPDIGIDFEH_OFFSET))(this, a1);
		}

		::System::Void DBLJDELIPBL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAIFAKMAIAO_DBLJDELIPBL_OFFSET))(this, a1);
		}

		::System::Void KKHOMFOPFJA(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + DAIFAKMAIAO_KKHOMFOPFJA_OFFSET))(this, a1);
		}

		::System::Boolean EOGIPEEFJGE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIFAKMAIAO_EOGIPEEFJGE_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GNHIMAJIIPK()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIFAKMAIAO_GNHIMAJIIPK_OFFSET))(this);
		}

		::System::Boolean ODGLEFLLDPI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIFAKMAIAO_ODGLEFLLDPI_OFFSET))(this);
		}

	};
