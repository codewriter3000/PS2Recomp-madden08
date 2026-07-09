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

// Function: FUN_006a05f0
// Address: 0x6a05f0 - 0x6a0710
void FUN_006a05f0_0x6a05f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a05f0_0x6a05f0");
#endif

    switch (ctx->pc) {
        case 0x6a0628u: goto label_6a0628;
        case 0x6a063cu: goto label_6a063c;
        case 0x6a0648u: goto label_6a0648;
        case 0x6a0654u: goto label_6a0654;
        case 0x6a0664u: goto label_6a0664;
        case 0x6a0670u: goto label_6a0670;
        case 0x6a067cu: goto label_6a067c;
        case 0x6a0688u: goto label_6a0688;
        case 0x6a0694u: goto label_6a0694;
        case 0x6a06a0u: goto label_6a06a0;
        case 0x6a06acu: goto label_6a06ac;
        case 0x6a06b8u: goto label_6a06b8;
        case 0x6a06c4u: goto label_6a06c4;
        case 0x6a06d0u: goto label_6a06d0;
        case 0x6a06dcu: goto label_6a06dc;
        case 0x6a06e8u: goto label_6a06e8;
        case 0x6a06f0u: goto label_6a06f0;
        case 0x6a06f8u: goto label_6a06f8;
        case 0x6a0700u: goto label_6a0700;
        default: break;
    }

    ctx->pc = 0x6a05f0u;

    // 0x6a05f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a05f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a05f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6a05f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a05f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a05f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a05fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6a05fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a0600: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6a0600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a0604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a0608: 0xaf82b364  sw          $v0, -0x4C9C($gp)
    ctx->pc = 0x6a0608u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947684), GPR_U32(ctx, 2));
    // 0x6a060c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x6a060cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6a0610: 0xa383b360  sb          $v1, -0x4CA0($gp)
    ctx->pc = 0x6a0610u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947680), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a0614: 0xaf84b358  sw          $a0, -0x4CA8($gp)
    ctx->pc = 0x6a0614u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947672), GPR_U32(ctx, 4));
    // 0x6a0618: 0x14850033  bne         $a0, $a1, . + 4 + (0x33 << 2)
    ctx->pc = 0x6A0618u;
    {
        const bool branch_taken_0x6a0618 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x6A061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0618u;
        // 0x6a061c: 0xaf80b35c  sw          $zero, -0x4CA4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294947676), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0618) {
            ctx->pc = 0x6A06E8u;
            goto label_6a06e8;
        }
    }
    ctx->pc = 0x6A0620u;
    // 0x6a0620: 0xc1c252a  jal         func_7094A8
    ctx->pc = 0x6A0620u;
    SET_GPR_U32(ctx, 31, 0x6A0628u);
    ctx->pc = 0x6A0624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0620u;
    // 0x6a0624: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7094A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7094A8u, 0x6A0620u, 0x6A0628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0628u;
label_6a0628:
    // 0x6a0628: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x6a0628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6a062c: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6A062Cu;
    {
        const bool branch_taken_0x6a062c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A0630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A062Cu;
        // 0x6a0630: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a062c) {
            ctx->pc = 0x6A065Cu;
            goto label_6a065c;
        }
    }
    ctx->pc = 0x6A0634u;
    // 0x6a0634: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A0634u;
    SET_GPR_U32(ctx, 31, 0x6A063Cu);
    ctx->pc = 0x6A0638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0634u;
    // 0x6a0638: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A0634u, 0x6A063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A063Cu;
label_6a063c:
    // 0x6a063c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6a063cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6a0640: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A0640u;
    SET_GPR_U32(ctx, 31, 0x6A0648u);
    ctx->pc = 0x6A0644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0640u;
    // 0x6a0644: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A0640u, 0x6A0648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0648u;
label_6a0648:
    // 0x6a0648: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x6a0648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6a064c: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A064Cu;
    SET_GPR_U32(ctx, 31, 0x6A0654u);
    ctx->pc = 0x6A0650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A064Cu;
    // 0x6a0650: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A064Cu, 0x6A0654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0654u;
label_6a0654:
    // 0x6a0654: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6A0654u;
    {
        const bool branch_taken_0x6a0654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a0654) {
            ctx->pc = 0x6A06E8u;
            goto label_6a06e8;
        }
    }
    ctx->pc = 0x6A065Cu;
label_6a065c:
    // 0x6a065c: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A065Cu;
    SET_GPR_U32(ctx, 31, 0x6A0664u);
    ctx->pc = 0x6A0660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A065Cu;
    // 0x6a0660: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A065Cu, 0x6A0664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0664u;
label_6a0664:
    // 0x6a0664: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6a0664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a0668: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A0668u;
    SET_GPR_U32(ctx, 31, 0x6A0670u);
    ctx->pc = 0x6A066Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0668u;
    // 0x6a066c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A0668u, 0x6A0670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0670u;
label_6a0670:
    // 0x6a0670: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6a0670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a0674: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A0674u;
    SET_GPR_U32(ctx, 31, 0x6A067Cu);
    ctx->pc = 0x6A0678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0674u;
    // 0x6a0678: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A0674u, 0x6A067Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A067Cu;
label_6a067c:
    // 0x6a067c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x6a067cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6a0680: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A0680u;
    SET_GPR_U32(ctx, 31, 0x6A0688u);
    ctx->pc = 0x6A0684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0680u;
    // 0x6a0684: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A0680u, 0x6A0688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0688u;
label_6a0688:
    // 0x6a0688: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x6a0688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6a068c: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A068Cu;
    SET_GPR_U32(ctx, 31, 0x6A0694u);
    ctx->pc = 0x6A0690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A068Cu;
    // 0x6a0690: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A068Cu, 0x6A0694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0694u;
label_6a0694:
    // 0x6a0694: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x6a0694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6a0698: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A0698u;
    SET_GPR_U32(ctx, 31, 0x6A06A0u);
    ctx->pc = 0x6A069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0698u;
    // 0x6a069c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A0698u, 0x6A06A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A06A0u;
label_6a06a0:
    // 0x6a06a0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x6a06a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6a06a4: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A06A4u;
    SET_GPR_U32(ctx, 31, 0x6A06ACu);
    ctx->pc = 0x6A06A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A06A4u;
    // 0x6a06a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A06A4u, 0x6A06ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A06ACu;
label_6a06ac:
    // 0x6a06ac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6a06acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a06b0: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A06B0u;
    SET_GPR_U32(ctx, 31, 0x6A06B8u);
    ctx->pc = 0x6A06B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A06B0u;
    // 0x6a06b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A06B0u, 0x6A06B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A06B8u;
label_6a06b8:
    // 0x6a06b8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6a06b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6a06bc: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A06BCu;
    SET_GPR_U32(ctx, 31, 0x6A06C4u);
    ctx->pc = 0x6A06C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A06BCu;
    // 0x6a06c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A06BCu, 0x6A06C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A06C4u;
label_6a06c4:
    // 0x6a06c4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6a06c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a06c8: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A06C8u;
    SET_GPR_U32(ctx, 31, 0x6A06D0u);
    ctx->pc = 0x6A06CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A06C8u;
    // 0x6a06cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A06C8u, 0x6A06D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A06D0u;
label_6a06d0:
    // 0x6a06d0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x6a06d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6a06d4: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A06D4u;
    SET_GPR_U32(ctx, 31, 0x6A06DCu);
    ctx->pc = 0x6A06D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A06D4u;
    // 0x6a06d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A06D4u, 0x6A06DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A06DCu;
label_6a06dc:
    // 0x6a06dc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x6a06dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6a06e0: 0xc1c2522  jal         func_709488
    ctx->pc = 0x6A06E0u;
    SET_GPR_U32(ctx, 31, 0x6A06E8u);
    ctx->pc = 0x6A06E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A06E0u;
    // 0x6a06e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x6A06E0u, 0x6A06E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A06E8u;
label_6a06e8:
    // 0x6a06e8: 0xc1f2976  jal         func_7CA5D8
    ctx->pc = 0x6A06E8u;
    SET_GPR_U32(ctx, 31, 0x6A06F0u);
    ctx->pc = 0x6A06ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A06E8u;
    // 0x6a06ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x6A06E8u, 0x6A06F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A06F0u;
label_6a06f0:
    // 0x6a06f0: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x6A06F0u;
    SET_GPR_U32(ctx, 31, 0x6A06F8u);
    ctx->pc = 0x6A06F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A06F0u;
    // 0x6a06f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x6A06F0u, 0x6A06F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A06F8u;
label_6a06f8:
    // 0x6a06f8: 0xc1c205e  jal         func_708178
    ctx->pc = 0x6A06F8u;
    SET_GPR_U32(ctx, 31, 0x6A0700u);
    ctx->pc = 0x6A06FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A06F8u;
    // 0x6a06fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708178u, 0x6A06F8u, 0x6A0700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0700u;
label_6a0700:
    // 0x6a0700: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a0700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a0704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a0704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a0708: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0708u;
        // 0x6a070c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0710u;
}
