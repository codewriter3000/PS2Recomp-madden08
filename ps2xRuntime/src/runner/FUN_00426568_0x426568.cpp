#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_00426568
// Address: 0x426568 - 0x42666c
void FUN_00426568_0x426568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00426568_0x426568");
#endif

    switch (ctx->pc) {
        case 0x426578u: goto label_426578;
        case 0x426580u: goto label_426580;
        case 0x426588u: goto label_426588;
        case 0x426590u: goto label_426590;
        case 0x426598u: goto label_426598;
        case 0x4265a0u: goto label_4265a0;
        case 0x4265a8u: goto label_4265a8;
        case 0x4265b4u: goto label_4265b4;
        case 0x4265bcu: goto label_4265bc;
        case 0x4265c4u: goto label_4265c4;
        case 0x4265ccu: goto label_4265cc;
        case 0x4265d4u: goto label_4265d4;
        case 0x4265dcu: goto label_4265dc;
        case 0x4265e4u: goto label_4265e4;
        case 0x4265f4u: goto label_4265f4;
        case 0x4265fcu: goto label_4265fc;
        case 0x426614u: goto label_426614;
        case 0x42661cu: goto label_42661c;
        case 0x42662cu: goto label_42662c;
        case 0x42663cu: goto label_42663c;
        case 0x426648u: goto label_426648;
        case 0x426660u: goto label_426660;
        default: break;
    }

    ctx->pc = 0x426568u;

    // 0x426568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x426568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42656c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42656cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x426570: 0xc1094d6  jal         func_425358
    ctx->pc = 0x426570u;
    SET_GPR_U32(ctx, 31, 0x426578u);
    ctx->pc = 0x425358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425358u, 0x426570u, 0x426578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426578u;
label_426578:
    // 0x426578: 0xc187e50  jal         func_61F940
    ctx->pc = 0x426578u;
    SET_GPR_U32(ctx, 31, 0x426580u);
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x426578u, 0x426580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426580u;
label_426580:
    // 0x426580: 0xc10f414  jal         func_43D050
    ctx->pc = 0x426580u;
    SET_GPR_U32(ctx, 31, 0x426588u);
    ctx->pc = 0x426584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426580u;
    // 0x426584: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D050u, 0x426580u, 0x426588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426588u;
label_426588:
    // 0x426588: 0xc10f79e  jal         func_43DE78
    ctx->pc = 0x426588u;
    SET_GPR_U32(ctx, 31, 0x426590u);
    ctx->pc = 0x42658Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426588u;
    // 0x42658c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DE78u, 0x426588u, 0x426590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426590u;
label_426590:
    // 0x426590: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x426590u;
    SET_GPR_U32(ctx, 31, 0x426598u);
    ctx->pc = 0x426594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426590u;
    // 0x426594: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x426590u, 0x426598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426598u;
label_426598:
    // 0x426598: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x426598u;
    SET_GPR_U32(ctx, 31, 0x4265A0u);
    ctx->pc = 0x42659Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426598u;
    // 0x42659c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x426598u, 0x4265A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265A0u;
label_4265a0:
    // 0x4265a0: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x4265A0u;
    SET_GPR_U32(ctx, 31, 0x4265A8u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x4265A0u, 0x4265A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265A8u;
label_4265a8:
    // 0x4265a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4265a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4265ac: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4265ACu;
    SET_GPR_U32(ctx, 31, 0x4265B4u);
    ctx->pc = 0x4265B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4265ACu;
    // 0x4265b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4265ACu, 0x4265B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265B4u;
label_4265b4:
    // 0x4265b4: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x4265B4u;
    SET_GPR_U32(ctx, 31, 0x4265BCu);
    ctx->pc = 0x4265B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4265B4u;
    // 0x4265b8: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x4265B4u, 0x4265BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265BCu;
label_4265bc:
    // 0x4265bc: 0xc1098c6  jal         func_426318
    ctx->pc = 0x4265BCu;
    SET_GPR_U32(ctx, 31, 0x4265C4u);
    ctx->pc = 0x426318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x426318u, 0x4265BCu, 0x4265C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265C4u;
label_4265c4:
    // 0x4265c4: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x4265C4u;
    SET_GPR_U32(ctx, 31, 0x4265CCu);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x4265C4u, 0x4265CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265CCu;
label_4265cc:
    // 0x4265cc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4265CCu;
    SET_GPR_U32(ctx, 31, 0x4265D4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4265CCu, 0x4265D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265D4u;
label_4265d4:
    // 0x4265d4: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x4265D4u;
    SET_GPR_U32(ctx, 31, 0x4265DCu);
    ctx->pc = 0x4265D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4265D4u;
    // 0x4265d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x4265D4u, 0x4265DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265DCu;
label_4265dc:
    // 0x4265dc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4265DCu;
    SET_GPR_U32(ctx, 31, 0x4265E4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4265DCu, 0x4265E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265E4u;
label_4265e4:
    // 0x4265e4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4265e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4265e8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x4265e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4265ec: 0xc19f990  jal         func_67E640
    ctx->pc = 0x4265ECu;
    SET_GPR_U32(ctx, 31, 0x4265F4u);
    ctx->pc = 0x4265F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4265ECu;
    // 0x4265f0: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x4265ECu, 0x4265F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265F4u;
label_4265f4:
    // 0x4265f4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4265F4u;
    SET_GPR_U32(ctx, 31, 0x4265FCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4265F4u, 0x4265FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4265FCu;
label_4265fc:
    // 0x4265fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4265fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426600: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x426600u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426604: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426608: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x426608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42660c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x42660Cu;
    SET_GPR_U32(ctx, 31, 0x426614u);
    ctx->pc = 0x426610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42660Cu;
    // 0x426610: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x42660Cu, 0x426614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426614u;
label_426614:
    // 0x426614: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x426614u;
    SET_GPR_U32(ctx, 31, 0x42661Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x426614u, 0x42661Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42661Cu;
label_42661c:
    // 0x42661c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42661cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426620: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x426620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x426624: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x426624u;
    SET_GPR_U32(ctx, 31, 0x42662Cu);
    ctx->pc = 0x426628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426624u;
    // 0x426628: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x426624u, 0x42662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42662Cu;
label_42662c:
    // 0x42662c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42662cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x426630: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x426630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x426634: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x426634u;
    SET_GPR_U32(ctx, 31, 0x42663Cu);
    ctx->pc = 0x426638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426634u;
    // 0x426638: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x426634u, 0x42663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42663Cu;
label_42663c:
    // 0x42663c: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x42663cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x426640: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x426640u;
    SET_GPR_U32(ctx, 31, 0x426648u);
    ctx->pc = 0x426644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426640u;
    // 0x426644: 0x24847c20  addiu       $a0, $a0, 0x7C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x426640u, 0x426648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426648u;
label_426648:
    // 0x426648: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x426648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42664c: 0x24423a68  addiu       $v0, $v0, 0x3A68
    ctx->pc = 0x42664cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x426650: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x426650u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943AA0u, _value); } while (0);
    // 0x426654: 0xa0400053  sb          $zero, 0x53($v0)
    ctx->pc = 0x426654u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943ABBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943ABBu, _value); } while (0);
    // 0x426658: 0xc15c6d0  jal         func_571B40
    ctx->pc = 0x426658u;
    SET_GPR_U32(ctx, 31, 0x426660u);
    ctx->pc = 0x42665Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426658u;
    // 0x42665c: 0xac400034  sw          $zero, 0x34($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B40u, 0x426658u, 0x426660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426660u;
label_426660:
    // 0x426660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x426660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x426664: 0x3e00008  jr          $ra
    ctx->pc = 0x426664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426664u;
        // 0x426668: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42666Cu;
}
