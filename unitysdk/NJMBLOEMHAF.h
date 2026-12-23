#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class JsonEnum; }

#define NJMBLOEMHAF_CCTOR_OFFSET UNITYSDK_OFFSET(0xCCAC9E0)

inline static constexpr unsigned int NJMBLOEMHAF_TypeDefinitionIndex = 56356;

	class NJMBLOEMHAF : public ::System::Object
	{
	public:
		static ::RPG::GameCore::JsonEnum** StaticGet_IKGLNNHDKDJ()
		{
			return (::RPG::GameCore::JsonEnum**)UnitySDK::FromName("", "NJMBLOEMHAF")->GetStaticField(0xA110);
		}

		static ::RPG::GameCore::JsonEnum** StaticGet_IAKBLBBJONL()
		{
			return (::RPG::GameCore::JsonEnum**)UnitySDK::FromName("", "NJMBLOEMHAF")->GetStaticField(0xA118);
		}

		static ::RPG::GameCore::JsonEnum** StaticGet_AHCBMACHCMK()
		{
			return (::RPG::GameCore::JsonEnum**)UnitySDK::FromName("", "NJMBLOEMHAF")->GetStaticField(0xA120);
		}

		static ::RPG::GameCore::JsonEnum** StaticGet_FKKCHDLIKBE()
		{
			return (::RPG::GameCore::JsonEnum**)UnitySDK::FromName("", "NJMBLOEMHAF")->GetStaticField(0xA128);
		}

		static ::RPG::GameCore::JsonEnum** StaticGet_HODMGOBMOGC()
		{
			return (::RPG::GameCore::JsonEnum**)UnitySDK::FromName("", "NJMBLOEMHAF")->GetStaticField(0xA130);
		}

		static ::RPG::GameCore::JsonEnum** StaticGet_GFBFPOOEDIN()
		{
			return (::RPG::GameCore::JsonEnum**)UnitySDK::FromName("", "NJMBLOEMHAF")->GetStaticField(0xA138);
		}

		static ::RPG::GameCore::JsonEnum** StaticGet_NLPHANKNJHB()
		{
			return (::RPG::GameCore::JsonEnum**)UnitySDK::FromName("", "NJMBLOEMHAF")->GetStaticField(0xA140);
		}

		static ::RPG::GameCore::JsonEnum** StaticGet_IFBCGDFNAAH()
		{
			return (::RPG::GameCore::JsonEnum**)UnitySDK::FromName("", "NJMBLOEMHAF")->GetStaticField(0xA148);
		}

		static ::RPG::GameCore::JsonEnum** StaticGet_BILIHHHJCIE()
		{
			return (::RPG::GameCore::JsonEnum**)UnitySDK::FromName("", "NJMBLOEMHAF")->GetStaticField(0xA150);
		}

		static ::RPG::GameCore::JsonEnum** StaticGet_NMHOJLKEBCG()
		{
			return (::RPG::GameCore::JsonEnum**)UnitySDK::FromName("", "NJMBLOEMHAF")->GetStaticField(0xA158);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NJMBLOEMHAF_CCTOR_OFFSET))();
		}

	};
