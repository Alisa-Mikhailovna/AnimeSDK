#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_JCNCJLELEDH_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC5F870)

namespace RPG::Client
{
	inline static constexpr unsigned int CharMatCameraPropOverrideBehavior_JCNCJLELEDH_TypeDefinitionIndex = 73574;

	class CharMatCameraPropOverrideBehavior_JCNCJLELEDH : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_PDMMPILIOOP()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "JCNCJLELEDH")->GetStaticField(0x16170);
		}

		static ::System::Int32* StaticGet_JLBMNAEKKNG()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "JCNCJLELEDH")->GetStaticField(0x16174);
		}

		static ::System::Int32* StaticGet_AKKHGCJDOKA()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "JCNCJLELEDH")->GetStaticField(0x16178);
		}

		static ::System::UInt32* StaticGet_ABNBHPCPLCA()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "JCNCJLELEDH")->GetStaticField(0x1617C);
		}

		static ::System::UInt32* StaticGet_BBGPMKMNEEB()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "JCNCJLELEDH")->GetStaticField(0x16180);
		}

		static ::System::Int32* StaticGet_NLDGNBGDGGC()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "JCNCJLELEDH")->GetStaticField(0x16184);
		}

		static ::System::Int32* StaticGet_CGHKBFJHFDK()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "JCNCJLELEDH")->GetStaticField(0x16188);
		}

		static ::System::Int32* StaticGet_HBFECCDCLKO()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "JCNCJLELEDH")->GetStaticField(0x1618C);
		}

		static ::System::Int32* StaticGet_HMLIDHGHLBP()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "JCNCJLELEDH")->GetStaticField(0x16190);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_JCNCJLELEDH_CCTOR_OFFSET))();
		}

	};
}
