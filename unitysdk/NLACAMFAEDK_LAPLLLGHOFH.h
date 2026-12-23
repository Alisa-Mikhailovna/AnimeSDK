#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
class NDEKPFNFNDD;
namespace RPG::GameCore { class TargetSeqOperation; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define NLACAMFAEDK_LAPLLLGHOFH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xCCF68F0)
#define NLACAMFAEDK_LAPLLLGHOFH_CTOR_OFFSET UNITYSDK_OFFSET(0xCCF6800)
#define NLACAMFAEDK_LAPLLLGHOFH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xCCF6920)
#define NLACAMFAEDK_LAPLLLGHOFH_INVOKE_OFFSET UNITYSDK_OFFSET(0xCCEEAB0)

inline static constexpr unsigned int NLACAMFAEDK_LAPLLLGHOFH_TypeDefinitionIndex = 58282;

	class NLACAMFAEDK_LAPLLLGHOFH : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + NLACAMFAEDK_LAPLLLGHOFH_CTOR_OFFSET))(this, a1, a2);
		}

		::NDEKPFNFNDD* Invoke(::RPG::GameCore::TargetSeqOperation* a1)
		{
			return ((::NDEKPFNFNDD*(*)(::PVOID, ::RPG::GameCore::TargetSeqOperation*))((::PBYTE)hIl2Cpp + NLACAMFAEDK_LAPLLLGHOFH_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::RPG::GameCore::TargetSeqOperation* a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::RPG::GameCore::TargetSeqOperation*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + NLACAMFAEDK_LAPLLLGHOFH_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::NDEKPFNFNDD* EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::NDEKPFNFNDD*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + NLACAMFAEDK_LAPLLLGHOFH_ENDINVOKE_OFFSET))(this, a1);
		}

	};
