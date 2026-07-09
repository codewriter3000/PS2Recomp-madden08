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

// Function: FUN_00236528
// Address: 0x236528 - 0x2366d8
void FUN_00236528_0x236528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00236528_0x236528");
#endif

    switch (ctx->pc) {
        case 0x236570u: goto label_236570;
        case 0x236580u: goto label_236580;
        case 0x236590u: goto label_236590;
        case 0x2365a0u: goto label_2365a0;
        case 0x2365b8u: goto label_2365b8;
        case 0x2365c8u: goto label_2365c8;
        case 0x2365d8u: goto label_2365d8;
        case 0x2365f4u: goto label_2365f4;
        case 0x236608u: goto label_236608;
        case 0x236620u: goto label_236620;
        case 0x236638u: goto label_236638;
        case 0x236650u: goto label_236650;
        case 0x236668u: goto label_236668;
        case 0x23669cu: goto label_23669c;
        case 0x2366b4u: goto label_2366b4;
        default: break;
    }

    ctx->pc = 0x236528u;

    // 0x236528: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x236528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23652c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23652cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x236530: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x236530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x236534: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x236534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x236538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23653c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x23653cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236540: 0x2c620012  sltiu       $v0, $v1, 0x12
    ctx->pc = 0x236540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x236544: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x236544u;
    {
        const bool branch_taken_0x236544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x236548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236544u;
        // 0x236548: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236544) {
            ctx->pc = 0x2366BCu;
            goto label_2366bc;
        }
    }
    ctx->pc = 0x23654Cu;
    // 0x23654c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23654cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x236550: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x236550u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x236554: 0x244299c0  addiu       $v0, $v0, -0x6640
    ctx->pc = 0x236554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941120));
    // 0x236558: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x236558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23655c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23655cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x236560: 0x800008  jr          $a0
    ctx->pc = 0x236560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x236568u: goto label_236568;
            case 0x236578u: goto label_236578;
            case 0x236588u: goto label_236588;
            case 0x236598u: goto label_236598;
            case 0x2365A8u: goto label_2365a8;
            case 0x2365C0u: goto label_2365c0;
            case 0x2365D0u: goto label_2365d0;
            case 0x2365E0u: goto label_2365e0;
            case 0x2365FCu: goto label_2365fc;
            case 0x236610u: goto label_236610;
            case 0x236628u: goto label_236628;
            case 0x236640u: goto label_236640;
            case 0x236658u: goto label_236658;
            case 0x236670u: goto label_236670;
            case 0x2366A4u: goto label_2366a4;
            case 0x2366BCu: goto label_2366bc;
            case 0x2366C4u: goto label_2366c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236560u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x236568u;
label_236568:
    // 0x236568: 0xc08d920  jal         func_236480
    ctx->pc = 0x236568u;
    SET_GPR_U32(ctx, 31, 0x236570u);
    ctx->pc = 0x236480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236480u, 0x236568u, 0x236570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236570u;
label_236570:
    // 0x236570: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x236570u;
    {
        const bool branch_taken_0x236570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236570u;
        // 0x236574: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236570) {
            ctx->pc = 0x2366C8u;
            goto label_2366c8;
        }
    }
    ctx->pc = 0x236578u;
label_236578:
    // 0x236578: 0xc08d922  jal         func_236488
    ctx->pc = 0x236578u;
    SET_GPR_U32(ctx, 31, 0x236580u);
    ctx->pc = 0x236488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236488u, 0x236578u, 0x236580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236580u;
label_236580:
    // 0x236580: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x236580u;
    {
        const bool branch_taken_0x236580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236580u;
        // 0x236584: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236580) {
            ctx->pc = 0x2366C8u;
            goto label_2366c8;
        }
    }
    ctx->pc = 0x236588u;
label_236588:
    // 0x236588: 0xc08d92c  jal         func_2364B0
    ctx->pc = 0x236588u;
    SET_GPR_U32(ctx, 31, 0x236590u);
    ctx->pc = 0x2364B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364B0u, 0x236588u, 0x236590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236590u;
label_236590:
    // 0x236590: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x236590u;
    {
        const bool branch_taken_0x236590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236590u;
        // 0x236594: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236590) {
            ctx->pc = 0x2366C4u;
            goto label_2366c4;
        }
    }
    ctx->pc = 0x236598u;
label_236598:
    // 0x236598: 0xc08d83a  jal         func_2360E8
    ctx->pc = 0x236598u;
    SET_GPR_U32(ctx, 31, 0x2365A0u);
    ctx->pc = 0x2360E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2360E8u, 0x236598u, 0x2365A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2365A0u;
label_2365a0:
    // 0x2365a0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2365A0u;
    {
        const bool branch_taken_0x2365a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2365A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365A0u;
        // 0x2365a4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2365a0) {
            ctx->pc = 0x2366C4u;
            goto label_2366c4;
        }
    }
    ctx->pc = 0x2365A8u;
label_2365a8:
    // 0x2365a8: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2365a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2365ac: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2365acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2365b0: 0xc08d83c  jal         func_2360F0
    ctx->pc = 0x2365B0u;
    SET_GPR_U32(ctx, 31, 0x2365B8u);
    ctx->pc = 0x2365B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2365B0u;
    // 0x2365b4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2360F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2360F0u, 0x2365B0u, 0x2365B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2365B8u;
label_2365b8:
    // 0x2365b8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2365B8u;
    {
        const bool branch_taken_0x2365b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2365BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365B8u;
        // 0x2365bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2365b8) {
            ctx->pc = 0x2366C8u;
            goto label_2366c8;
        }
    }
    ctx->pc = 0x2365C0u;
label_2365c0:
    // 0x2365c0: 0xc08d86e  jal         func_2361B8
    ctx->pc = 0x2365C0u;
    SET_GPR_U32(ctx, 31, 0x2365C8u);
    ctx->pc = 0x2365C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2365C0u;
    // 0x2365c4: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2361B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2361B8u, 0x2365C0u, 0x2365C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2365C8u;
label_2365c8:
    // 0x2365c8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2365C8u;
    {
        const bool branch_taken_0x2365c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2365CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365C8u;
        // 0x2365cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2365c8) {
            ctx->pc = 0x2366C4u;
            goto label_2366c4;
        }
    }
    ctx->pc = 0x2365D0u;
label_2365d0:
    // 0x2365d0: 0xc08d92a  jal         func_2364A8
    ctx->pc = 0x2365D0u;
    SET_GPR_U32(ctx, 31, 0x2365D8u);
    ctx->pc = 0x2364A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364A8u, 0x2365D0u, 0x2365D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2365D8u;
label_2365d8:
    // 0x2365d8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2365D8u;
    {
        const bool branch_taken_0x2365d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2365DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365D8u;
        // 0x2365dc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2365d8) {
            ctx->pc = 0x2366C4u;
            goto label_2366c4;
        }
    }
    ctx->pc = 0x2365E0u;
label_2365e0:
    // 0x2365e0: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2365e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2365e4: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2365e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2365e8: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2365e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2365ec: 0xc08d882  jal         func_236208
    ctx->pc = 0x2365ECu;
    SET_GPR_U32(ctx, 31, 0x2365F4u);
    ctx->pc = 0x2365F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2365ECu;
    // 0x2365f0: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236208u, 0x2365ECu, 0x2365F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2365F4u;
label_2365f4:
    // 0x2365f4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2365F4u;
    {
        const bool branch_taken_0x2365f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2365F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365F4u;
        // 0x2365f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2365f4) {
            ctx->pc = 0x2366C8u;
            goto label_2366c8;
        }
    }
    ctx->pc = 0x2365FCu;
label_2365fc:
    // 0x2365fc: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2365fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x236600: 0xc08d880  jal         func_236200
    ctx->pc = 0x236600u;
    SET_GPR_U32(ctx, 31, 0x236608u);
    ctx->pc = 0x236604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236600u;
    // 0x236604: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236200u, 0x236600u, 0x236608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236608u;
label_236608:
    // 0x236608: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x236608u;
    {
        const bool branch_taken_0x236608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236608u;
        // 0x23660c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236608) {
            ctx->pc = 0x2366C4u;
            goto label_2366c4;
        }
    }
    ctx->pc = 0x236610u;
label_236610:
    // 0x236610: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x236610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x236614: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x236614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x236618: 0xc08d898  jal         func_236260
    ctx->pc = 0x236618u;
    SET_GPR_U32(ctx, 31, 0x236620u);
    ctx->pc = 0x23661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236618u;
    // 0x23661c: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236260u, 0x236618u, 0x236620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236620u;
label_236620:
    // 0x236620: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x236620u;
    {
        const bool branch_taken_0x236620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236620u;
        // 0x236624: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236620) {
            ctx->pc = 0x2366C4u;
            goto label_2366c4;
        }
    }
    ctx->pc = 0x236628u;
label_236628:
    // 0x236628: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x236628u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x23662c: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x23662cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x236630: 0xc08d8a4  jal         func_236290
    ctx->pc = 0x236630u;
    SET_GPR_U32(ctx, 31, 0x236638u);
    ctx->pc = 0x236634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236630u;
    // 0x236634: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236290u, 0x236630u, 0x236638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236638u;
label_236638:
    // 0x236638: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x236638u;
    {
        const bool branch_taken_0x236638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236638u;
        // 0x23663c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236638) {
            ctx->pc = 0x2366C4u;
            goto label_2366c4;
        }
    }
    ctx->pc = 0x236640u;
label_236640:
    // 0x236640: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x236640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x236644: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x236644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x236648: 0xc08d8a6  jal         func_236298
    ctx->pc = 0x236648u;
    SET_GPR_U32(ctx, 31, 0x236650u);
    ctx->pc = 0x23664Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236648u;
    // 0x23664c: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236298u, 0x236648u, 0x236650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236650u;
label_236650:
    // 0x236650: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x236650u;
    {
        const bool branch_taken_0x236650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236650u;
        // 0x236654: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236650) {
            ctx->pc = 0x2366C4u;
            goto label_2366c4;
        }
    }
    ctx->pc = 0x236658u;
label_236658:
    // 0x236658: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x236658u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x23665c: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x23665cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x236660: 0xc08d8b6  jal         func_2362D8
    ctx->pc = 0x236660u;
    SET_GPR_U32(ctx, 31, 0x236668u);
    ctx->pc = 0x236664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236660u;
    // 0x236664: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2362D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2362D8u, 0x236660u, 0x236668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236668u;
label_236668:
    // 0x236668: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x236668u;
    {
        const bool branch_taken_0x236668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236668u;
        // 0x23666c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236668) {
            ctx->pc = 0x2366C4u;
            goto label_2366c4;
        }
    }
    ctx->pc = 0x236670u;
label_236670:
    // 0x236670: 0x8d240010  lw          $a0, 0x10($t1)
    ctx->pc = 0x236670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x236674: 0x8d220014  lw          $v0, 0x14($t1)
    ctx->pc = 0x236674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x236678: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x236678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x23667c: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x23667cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x236680: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x236680u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x236684: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x236684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x236688: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x236688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x23668c: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x23668cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x236690: 0x8c4a0004  lw          $t2, 0x4($v0)
    ctx->pc = 0x236690u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x236694: 0xc08d8b8  jal         func_2362E0
    ctx->pc = 0x236694u;
    SET_GPR_U32(ctx, 31, 0x23669Cu);
    ctx->pc = 0x236698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236694u;
    // 0x236698: 0x8c490008  lw          $t1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2362E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2362E0u, 0x236694u, 0x23669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23669Cu;
label_23669c:
    // 0x23669c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23669Cu;
    {
        const bool branch_taken_0x23669c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2366A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23669Cu;
        // 0x2366a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23669c) {
            ctx->pc = 0x2366C8u;
            goto label_2366c8;
        }
    }
    ctx->pc = 0x2366A4u;
label_2366a4:
    // 0x2366a4: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x2366a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2366a8: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2366a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2366ac: 0xc08d81c  jal         func_236070
    ctx->pc = 0x2366ACu;
    SET_GPR_U32(ctx, 31, 0x2366B4u);
    ctx->pc = 0x2366B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2366ACu;
    // 0x2366b0: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236070u, 0x2366ACu, 0x2366B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2366B4u;
label_2366b4:
    // 0x2366b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2366B4u;
    {
        const bool branch_taken_0x2366b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2366B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366B4u;
        // 0x2366b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2366b4) {
            ctx->pc = 0x2366C4u;
            goto label_2366c4;
        }
    }
    ctx->pc = 0x2366BCu;
label_2366bc:
    // 0x2366bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2366BCu;
    {
        const bool branch_taken_0x2366bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2366C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366BCu;
        // 0x2366c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2366bc) {
            ctx->pc = 0x2366C8u;
            goto label_2366c8;
        }
    }
    ctx->pc = 0x2366C4u;
label_2366c4:
    // 0x2366c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2366c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2366c8:
    // 0x2366c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2366c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2366cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2366ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2366d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2366D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2366D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366D0u;
        // 0x2366d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2366D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2366D8u;
}
