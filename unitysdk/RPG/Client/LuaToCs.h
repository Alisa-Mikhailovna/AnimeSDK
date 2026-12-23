#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/GamePhaseType.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_LUATOCS_FULLGC_OFFSET UNITYSDK_OFFSET(0xE9051E0)
#define RPG_CLIENT_LUATOCS_GETDEFAULTBATTLELINEUPPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE905900)
#define RPG_CLIENT_LUATOCS_GETISDOWNLOADALLTXTLANG_OFFSET UNITYSDK_OFFSET(0xE9059C0)
#define RPG_CLIENT_LUATOCS_GETISUSEINTERIORNETDISKDOWNLOADASSETBUNDLE_OFFSET UNITYSDK_OFFSET(0xE9058C0)
#define RPG_CLIENT_LUATOCS_GETLUAMEMROY_OFFSET UNITYSDK_OFFSET(0xE905370)
#define RPG_CLIENT_LUATOCS_INSTANTIATE_1_OFFSET UNITYSDK_OFFSET(0xE9057C0)
#define RPG_CLIENT_LUATOCS_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xE905760)
#define RPG_CLIENT_LUATOCS_ISSAMETYPE_OFFSET UNITYSDK_OFFSET(0xE905C00)
#define RPG_CLIENT_LUATOCS_LOAD_OFFSET UNITYSDK_OFFSET(0xE905BA0)
#define RPG_CLIENT_LUATOCS_MEMORYLEAKCHECK_OFFSET UNITYSDK_OFFSET(0xE9055C0)
#define RPG_CLIENT_LUATOCS_MEMORYLEAKREPORT_OFFSET UNITYSDK_OFFSET(0xE905690)
#define RPG_CLIENT_LUATOCS_PLAYAUDIO_OFFSET UNITYSDK_OFFSET(0xE905AB0)
#define RPG_CLIENT_LUATOCS_PLAYVIDEO_OFFSET UNITYSDK_OFFSET(0xE905A00)
#define RPG_CLIENT_LUATOCS_SETDOWNLOADALLTXTLANG_OFFSET UNITYSDK_OFFSET(0xE905980)
#define RPG_CLIENT_LUATOCS_SETISUSEINTERIORNETDISKDOWNLOADASSETBUNDLE_OFFSET UNITYSDK_OFFSET(0xE905880)
#define RPG_CLIENT_LUATOCS_SETUSELOCAL_OFFSET UNITYSDK_OFFSET(0xE905940)
#define RPG_CLIENT_LUATOCS_STARTMEMORYLEAKCHECK_OFFSET UNITYSDK_OFFSET(0xE905500)
#define RPG_CLIENT_LUATOCS_TRYONLYONCEINITPROFILE_OFFSET UNITYSDK_OFFSET(0xE905810)

namespace RPG::Client
{
	inline static constexpr unsigned int LuaToCs_TypeDefinitionIndex = 61838;

	class LuaToCs : public ::System::Object
	{
	public:
		static ::System::Void FullGc()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_FULLGC_OFFSET))();
		}

		static ::System::Int32 GetLuaMemroy()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_GETLUAMEMROY_OFFSET))();
		}

		static ::System::Void StartMemoryLeakCheck()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_STARTMEMORYLEAKCHECK_OFFSET))();
		}

		static ::System::Void MemoryLeakCheck()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_MEMORYLEAKCHECK_OFFSET))();
		}

		static ::System::Void MemoryLeakReport(::System::Int32 a1)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_MEMORYLEAKREPORT_OFFSET))(a1);
		}

		static ::UnityEngine::Object* Instantiate(::UnityEngine::Object* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_INSTANTIATE_OFFSET))(a1, a2, a3);
		}

		static ::UnityEngine::Object* Instantiate_1(::UnityEngine::Object* a1)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_INSTANTIATE_1_OFFSET))(a1);
		}

		static ::System::Void TryOnlyOnceInitProfile()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_TRYONLYONCEINITPROFILE_OFFSET))();
		}

		static ::System::Void SetIsUseInteriorNetdiskDownloadAssetBundle(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_SETISUSEINTERIORNETDISKDOWNLOADASSETBUNDLE_OFFSET))(a1);
		}

		static ::System::Boolean GetIsUseInteriorNetdiskDownloadAssetBundle()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_GETISUSEINTERIORNETDISKDOWNLOADASSETBUNDLE_OFFSET))();
		}

		static ::RPG::Client::GamePhaseType GetDefaultBattleLineupPhaseType()
		{
			return ((::RPG::Client::GamePhaseType(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_GETDEFAULTBATTLELINEUPPHASETYPE_OFFSET))();
		}

		static ::System::Void SetUseLocal(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_SETUSELOCAL_OFFSET))(a1);
		}

		static ::System::Void SetDownloadAllTxtLang(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_SETDOWNLOADALLTXTLANG_OFFSET))(a1);
		}

		static ::System::Boolean GetIsDownloadAllTxtLang()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_GETISDOWNLOADALLTXTLANG_OFFSET))();
		}

		static ::System::Void PlayVideo(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_PLAYVIDEO_OFFSET))(a1);
		}

		static ::System::Void PlayAudio(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_PLAYAUDIO_OFFSET))(a1);
		}

		static ::UnityEngine::Object* Load(::System::String* a1, ::System::Type* a2)
		{
			return ((::UnityEngine::Object*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_LOAD_OFFSET))(a1, a2);
		}

		static ::System::Boolean IsSameType(::System::Type* a1, ::System::Type* a2)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LUATOCS_ISSAMETYPE_OFFSET))(a1, a2);
		}

	};
}
