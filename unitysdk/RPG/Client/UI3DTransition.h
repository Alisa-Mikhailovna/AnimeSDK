#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class IUI3DController; }
namespace RPG::Client { class UIController; }
namespace RPG::Client::Promises { class Promise; }

#define RPG_CLIENT_UI3DTRANSITION_EXECUTEEXIT_1_OFFSET UNITYSDK_OFFSET(0xF7CF1A0)
#define RPG_CLIENT_UI3DTRANSITION_EXECUTEEXIT_OFFSET UNITYSDK_OFFSET(0xF7CEA80)
#define RPG_CLIENT_UI3DTRANSITION_EXECUTESHOW_1_OFFSET UNITYSDK_OFFSET(0xF7CEDA0)
#define RPG_CLIENT_UI3DTRANSITION_EXECUTESHOW_OFFSET UNITYSDK_OFFSET(0xF7CE2B0)
#define RPG_CLIENT_UI3DTRANSITION__CLOSEABOVETRANSFER_1_OFFSET UNITYSDK_OFFSET(0xF7CF850)
#define RPG_CLIENT_UI3DTRANSITION__CLOSEABOVETRANSFER_OFFSET UNITYSDK_OFFSET(0xF7CF620)
#define RPG_CLIENT_UI3DTRANSITION__CLOSEBELOWTRANSFER_OFFSET UNITYSDK_OFFSET(0xF7CF8E0)
#define RPG_CLIENT_UI3DTRANSITION__RESOLVED_OFFSET UNITYSDK_OFFSET(0xF7CE7C0)
#define RPG_CLIENT_UI3DTRANSITION__SHOWABOVETRANSFER_1_OFFSET UNITYSDK_OFFSET(0xF7CF110)
#define RPG_CLIENT_UI3DTRANSITION__SHOWABOVETRANSFER_OFFSET UNITYSDK_OFFSET(0xF7CE830)
#define RPG_CLIENT_UI3DTRANSITION__SHOWBELOWTRANSFER_OFFSET UNITYSDK_OFFSET(0xF7CE9B0)
#define RPG_CLIENT_UI3DTRANSITION__WAITFOR_OFFSET UNITYSDK_OFFSET(0xF7CF460)

namespace RPG::Client
{
	inline static constexpr unsigned int UI3DTransition_TypeDefinitionIndex = 76347;

	class UI3DTransition : public ::System::Object
	{
	public:
		// static const ::System::Object DEFAULT_TRANSFER_DURATION; // 0x0
		static ::RPG::Client::Promises::Promise* ExecuteShow(::RPG::Client::IUI3DController* a1, ::RPG::Client::IUI3DController* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4)
		{
			return ((::RPG::Client::Promises::Promise*(*)(::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI3DTRANSITION_EXECUTESHOW_OFFSET))(a1, a2, a3, a4);
		}

		static ::RPG::Client::Promises::Promise* ExecuteExit(::RPG::Client::IUI3DController* a1, ::RPG::Client::IUI3DController* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4)
		{
			return ((::RPG::Client::Promises::Promise*(*)(::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI3DTRANSITION_EXECUTEEXIT_OFFSET))(a1, a2, a3, a4);
		}

		static ::RPG::Client::Promises::Promise* ExecuteShow_1(::RPG::Client::IUI3DController* a1, ::RPG::Client::IUI3DController* a2)
		{
			return ((::RPG::Client::Promises::Promise*(*)(::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI3DTRANSITION_EXECUTESHOW_1_OFFSET))(a1, a2);
		}

		static ::RPG::Client::Promises::Promise* ExecuteExit_1(::RPG::Client::IUI3DController* a1, ::RPG::Client::IUI3DController* a2)
		{
			return ((::RPG::Client::Promises::Promise*(*)(::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI3DTRANSITION_EXECUTEEXIT_1_OFFSET))(a1, a2);
		}

		static ::RPG::Client::Promises::Promise* _Resolved()
		{
			return ((::RPG::Client::Promises::Promise*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_UI3DTRANSITION__RESOLVED_OFFSET))();
		}

		static ::RPG::Client::Promises::Promise* _WaitFor(::System::Single a1)
		{
			return ((::RPG::Client::Promises::Promise*(*)(::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI3DTRANSITION__WAITFOR_OFFSET))(a1);
		}

		static ::System::Void _ShowAboveTransfer(::RPG::Client::UIController* a1, ::RPG::Client::UIController* a2)
		{
			return ((::System::Void(*)(::RPG::Client::UIController*, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI3DTRANSITION__SHOWABOVETRANSFER_OFFSET))(a1, a2);
		}

		static ::System::Void _ShowAboveTransfer_1(::System::Single a1)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI3DTRANSITION__SHOWABOVETRANSFER_1_OFFSET))(a1);
		}

		static ::System::Void _CloseAboveTransfer(::RPG::Client::UIController* a1, ::RPG::Client::UIController* a2)
		{
			return ((::System::Void(*)(::RPG::Client::UIController*, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI3DTRANSITION__CLOSEABOVETRANSFER_OFFSET))(a1, a2);
		}

		static ::System::Void _CloseAboveTransfer_1(::System::Single a1)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI3DTRANSITION__CLOSEABOVETRANSFER_1_OFFSET))(a1);
		}

		static ::System::Void _ShowBelowTransfer()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_UI3DTRANSITION__SHOWBELOWTRANSFER_OFFSET))();
		}

		static ::System::Void _CloseBelowTransfer(::System::Single a1)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_UI3DTRANSITION__CLOSEBELOWTRANSFER_OFFSET))(a1);
		}

	};
}
