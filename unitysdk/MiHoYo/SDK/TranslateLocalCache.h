#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class MiHoYoSDKRC4Encryptor; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class LinkedListNode_1; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Security::Cryptography { class RNGCryptoServiceProvider; }
namespace System::Text { class UTF8Encoding; }

#define MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_1_OFFSET UNITYSDK_OFFSET(0xB9FEA30)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_OFFSET UNITYSDK_OFFSET(0xB9FE640)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_ATOMICREPLACE_OFFSET UNITYSDK_OFFSET(0xB9FF770)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDKEY_OFFSET UNITYSDK_OFFSET(0xB9FC670)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDLINE_OFFSET UNITYSDK_OFFSET(0xB9FC780)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9FFA80)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_CLEAR_OFFSET UNITYSDK_OFFSET(0xB9FDEA0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_COMBINEPATH_OFFSET UNITYSDK_OFFSET(0xB9FB480)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_COMPACTINLINE_OFFSET UNITYSDK_OFFSET(0xB9FB930)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0xB9FF9C0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_DELETEHISTORYVERSIONS_OFFSET UNITYSDK_OFFSET(0xB9FC0E0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_DERIVELINEKEY_OFFSET UNITYSDK_OFFSET(0xB9FDE60)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_EXTRACTKEY_OFFSET UNITYSDK_OFFSET(0xB9FC390)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xB9FA1A0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEFAILSTREAK_OFFSET UNITYSDK_OFFSET(0xB9FA320)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILELINES_OFFSET UNITYSDK_OFFSET(0xB9FA260)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xB9FA310)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xB9FA180)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_LOCALCACHEENABLED_OFFSET UNITYSDK_OFFSET(0xB9FA190)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_WRITEFROZEN_OFFSET UNITYSDK_OFFSET(0xB9FA3D0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_HASSEPARATORORNEWLINE_OFFSET UNITYSDK_OFFSET(0xB9FC710)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB9FA480)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_ISWRITEFROZEN_OFFSET UNITYSDK_OFFSET(0xB9FE320)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_LOADANDREPLAY_OFFSET UNITYSDK_OFFSET(0xB9FB490)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILEFAILURE_OFFSET UNITYSDK_OFFSET(0xB9FF1C0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILESUCCESS_OFFSET UNITYSDK_OFFSET(0xB9FF110)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTBATCH_OFFSET UNITYSDK_OFFSET(0xB9FD660)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTMEMORY_OFFSET UNITYSDK_OFFSET(0xB9FE420)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATIONS_OFFSET UNITYSDK_OFFSET(0xB9FCED0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATION_OFFSET UNITYSDK_OFFSET(0xB9FC450)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUT_OFFSET UNITYSDK_OFFSET(0xB9FCD10)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPLAYPUT_OFFSET UNITYSDK_OFFSET(0xB9FC440)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTINFO_OFFSET UNITYSDK_OFFSET(0xB9FC070)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNINGASYNC_OFFSET UNITYSDK_OFFSET(0xB9FF700)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNING_OFFSET UNITYSDK_OFFSET(0xB9FAF70)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_SANITIZECOLUMN_OFFSET UNITYSDK_OFFSET(0xB9FF8B0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_TRYGETTRANSLATION_OFFSET UNITYSDK_OFFSET(0xB9FD8E0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_VALIDATEDIR_OFFSET UNITYSDK_OFFSET(0xB9FAFE0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TranslateLocalCache_TypeDefinitionIndex = 48442;

	class TranslateLocalCache : public ::System::Object
	{
	public:
		::System::String* _filePath; // 0x10
		::System::String* _dir; // 0x18
		::System::String* _fileName; // 0x20
		::System::String* _baseKey; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::LinkedListNode_1<::System::Object*>*>* _map; // 0x30
		::System::Collections::Generic::LinkedList_1<::System::Object*>* _fifo; // 0x38
		::MiHoYo::SDK::MiHoYoSDKRC4Encryptor* _rc4; // 0x40
		::System::Object* _gate; // 0x48
		::System::Int64 _fileLines; // 0x50
		::System::Int32 _maxCount; // 0x58
		::System::Int32 _initGate; // 0x5C
		::System::Int32 _fileFailStreak; // 0x60
		::System::Boolean _writeFrozen; // 0x64
		::System::Boolean _localCacheEnabled; // 0x65
		static ::System::Text::UTF8Encoding** StaticGet__utf8NoBom()
		{
			return (::System::Text::UTF8Encoding**)UnitySDK::FromName("MiHoYo.SDK", "TranslateLocalCache")->GetStaticField(0xCBF0);
		}

		static ::System::Security::Cryptography::RNGCryptoServiceProvider** StaticGet__rng()
		{
			return (::System::Security::Cryptography::RNGCryptoServiceProvider**)UnitySDK::FromName("MiHoYo.SDK", "TranslateLocalCache")->GetStaticField(0xCBF8);
		}

		// static const ::System::String* LOG_TAG; // 0x0
		// static const ::System::String* FILE_SUFFIX; // 0x0
		// static const ::System::String* FILE_GLOB; // 0x0
		// static const ::System::Object TSV_SEP; // 0x0
		// static const ::System::Object COL_KEY; // 0x0
		// static const ::System::Object COL_NONCE; // 0x0
		// static const ::System::Object COL_TRANS; // 0x0
		// static const ::System::Object COL_SRCLANG; // 0x0
		// static const ::System::Object COL_TS; // 0x0
		// static const ::System::Object TSV_MIN_COLS; // 0x0
		// static const ::System::Object DEFAULT_MAX_COUNT; // 0x0
		// static const ::System::Object MAX_FILE_FAIL_STREAK; // 0x0
		// static const ::System::Object APPEND_CAP_FACTOR; // 0x0
		// static const ::System::Object NONCE_BYTES; // 0x0
		// static const ::System::String* EVT_PRECHECK_FAILED; // 0x0
		// static const ::System::String* EVT_DISABLED; // 0x0
		// static const ::System::String* EVT_INIT; // 0x0
		// static const ::System::String* EVT_HIT; // 0x0
		// static const ::System::String* EVT_COMPACT; // 0x0
		// static const ::System::String* ENC_SALT; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_CCTOR_OFFSET))();
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Boolean get_LocalCacheEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_LOCALCACHEENABLED_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_COUNT_OFFSET))(this);
		}

		::System::Int64 get_FileLines()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILELINES_OFFSET))(this);
		}

		::System::String* get_FilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEPATH_OFFSET))(this);
		}

		::System::Int32 get_FileFailStreak()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEFAILSTREAK_OFFSET))(this);
		}

		::System::Boolean get_WriteFrozen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_WRITEFROZEN_OFFSET))(this);
		}

		::System::Boolean Initialize(::System::String* a1, ::System::String* a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_INITIALIZE_OFFSET))(this, a1, a2, a3);
		}

		static ::System::String* ValidateDir(::System::String* a1, ::System::String* a2)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_VALIDATEDIR_OFFSET))(a1, a2);
		}

		::System::Void DeleteHistoryVersions(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_DELETEHISTORYVERSIONS_OFFSET))(this, a1);
		}

		::System::Int64 LoadAndReplay()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_LOADANDREPLAY_OFFSET))(this);
		}

		static ::System::String* ExtractKey(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_EXTRACTKEY_OFFSET))(a1);
		}

		::System::Void PutTranslation(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATION_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void PutTranslations(::System::Collections::Generic::IList_1<::System::Object*>* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Object*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATIONS_OFFSET))(this, a1, a2);
		}

		::System::Boolean TryGetTranslation(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_TRYGETTRANSLATION_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_CLEAR_OFFSET))(this);
		}

		::System::Void Put(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUT_OFFSET))(this, a1, a2);
		}

		::System::Void PutBatch(::System::Collections::Generic::List_1<::System::String*>* a1, ::System::Collections::Generic::List_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTBATCH_OFFSET))(this, a1, a2);
		}

		::System::Void PutMemory(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTMEMORY_OFFSET))(this, a1, a2);
		}

		::System::Void ReplayPut(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_REPLAYPUT_OFFSET))(this, a1, a2);
		}

		::System::Boolean IsWriteFrozen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_ISWRITEFROZEN_OFFSET))(this);
		}

		::System::Void NoteFileSuccess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILESUCCESS_OFFSET))(this);
		}

		::System::Void NoteFileFailure(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILEFAILURE_OFFSET))(this, a1);
		}

		::System::Boolean AppendToFile(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_OFFSET))(this, a1);
		}

		::System::Boolean AppendToFile_1(::System::Collections::Generic::List_1<::System::String*>* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_1_OFFSET))(this, a1);
		}

		::System::Void CompactInline(::System::Int64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_COMPACTINLINE_OFFSET))(this, a1);
		}

		static ::System::Void AtomicReplace(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_ATOMICREPLACE_OFFSET))(a1, a2);
		}

		::System::String* BuildKey(::System::String* a1, ::System::String* a2, ::System::String* a3)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDKEY_OFFSET))(this, a1, a2, a3);
		}

		::System::String* DeriveLineKey(::System::String* a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_DERIVELINEKEY_OFFSET))(this, a1);
		}

		static ::System::Boolean HasSeparatorOrNewline(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_HASSEPARATORORNEWLINE_OFFSET))(a1);
		}

		::System::String* BuildLine(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDLINE_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::System::String* SanitizeColumn(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_SANITIZECOLUMN_OFFSET))(a1);
		}

		static ::System::String* CombinePath(::System::String* a1, ::System::String* a2)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_COMBINEPATH_OFFSET))(a1, a2);
		}

		static ::System::Void ReportInfo(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTINFO_OFFSET))(a1, a2);
		}

		static ::System::Void ReportWarning(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNING_OFFSET))(a1, a2);
		}

		static ::System::Void ReportWarningAsync(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNINGASYNC_OFFSET))(a1, a2);
		}

	};
}
