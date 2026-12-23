#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooInfinityExitChoice.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define CFPCIDHNAGI___C__DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFF86F0)
#define CFPCIDHNAGI___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xDFF8700)
#define CFPCIDHNAGI___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__1_OFFSET UNITYSDK_OFFSET(0xDFF8770)
#define CFPCIDHNAGI___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__2_OFFSET UNITYSDK_OFFSET(0xDFF87D0)
#define CFPCIDHNAGI___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__3_OFFSET UNITYSDK_OFFSET(0xDFF8830)
#define CFPCIDHNAGI___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__4_OFFSET UNITYSDK_OFFSET(0xDFF8890)

inline static constexpr unsigned int CFPCIDHNAGI___c__DisplayClass0_0_TypeDefinitionIndex = 87887;

	class CFPCIDHNAGI___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::RPG::Client::ActivityBangboo::BangbooInfinityExitChoice>* completion; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPCIDHNAGI___C__DISPLAYCLASS0_0_CTOR_OFFSET))(this);
		}

		::System::Void _ConfirmAsync_b__0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CFPCIDHNAGI___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__0_OFFSET))(this, a1);
		}

		::System::Void _ConfirmAsync_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPCIDHNAGI___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__1_OFFSET))(this);
		}

		::System::Void _ConfirmAsync_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPCIDHNAGI___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__2_OFFSET))(this);
		}

		::System::Void _ConfirmAsync_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPCIDHNAGI___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__3_OFFSET))(this);
		}

		::System::Void _ConfirmAsync_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPCIDHNAGI___C__DISPLAYCLASS0_0__CONFIRMASYNC_B__4_OFFSET))(this);
		}

	};
