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

// Function: FUN_002685c8
// Address: 0x2685c8 - 0x268818
void FUN_002685c8_0x2685c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002685c8_0x2685c8");
#endif

    switch (ctx->pc) {
        case 0x268614u: goto label_268614;
        case 0x268624u: goto label_268624;
        case 0x268634u: goto label_268634;
        case 0x268658u: goto label_268658;
        case 0x26867cu: goto label_26867c;
        case 0x26868cu: goto label_26868c;
        case 0x2686a8u: goto label_2686a8;
        case 0x2686c4u: goto label_2686c4;
        case 0x2686f0u: goto label_2686f0;
        case 0x268700u: goto label_268700;
        case 0x268720u: goto label_268720;
        case 0x26873cu: goto label_26873c;
        case 0x268754u: goto label_268754;
        case 0x268764u: goto label_268764;
        case 0x268774u: goto label_268774;
        case 0x268784u: goto label_268784;
        case 0x268794u: goto label_268794;
        case 0x2687b0u: goto label_2687b0;
        case 0x2687c0u: goto label_2687c0;
        case 0x2687d0u: goto label_2687d0;
        case 0x2687e4u: goto label_2687e4;
        case 0x2687f4u: goto label_2687f4;
        default: break;
    }

    ctx->pc = 0x2685c8u;

    // 0x2685c8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2685c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2685cc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2685ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2685d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2685d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2685d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2685d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2685d8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2685d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2685dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2685dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2685e0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x2685e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2685e4: 0x2c83001a  sltiu       $v1, $a0, 0x1A
    ctx->pc = 0x2685e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2685e8: 0x10600084  beqz        $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x2685E8u;
    {
        const bool branch_taken_0x2685e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2685ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2685E8u;
        // 0x2685ec: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2685e8) {
            ctx->pc = 0x2687FCu;
            goto label_2687fc;
        }
    }
    ctx->pc = 0x2685F0u;
    // 0x2685f0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2685f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2685f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2685f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2685f8: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x2685f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x2685fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2685fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x268600: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x268600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x268604: 0x800008  jr          $a0
    ctx->pc = 0x268604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x26860Cu: goto label_26860c;
            case 0x26861Cu: goto label_26861c;
            case 0x26862Cu: goto label_26862c;
            case 0x26863Cu: goto label_26863c;
            case 0x268644u: goto label_268644;
            case 0x268660u: goto label_268660;
            case 0x26866Cu: goto label_26866c;
            case 0x268684u: goto label_268684;
            case 0x268694u: goto label_268694;
            case 0x2686B0u: goto label_2686b0;
            case 0x2686BCu: goto label_2686bc;
            case 0x2686CCu: goto label_2686cc;
            case 0x2686DCu: goto label_2686dc;
            case 0x2686F8u: goto label_2686f8;
            case 0x268708u: goto label_268708;
            case 0x268728u: goto label_268728;
            case 0x268744u: goto label_268744;
            case 0x26875Cu: goto label_26875c;
            case 0x26876Cu: goto label_26876c;
            case 0x26877Cu: goto label_26877c;
            case 0x26878Cu: goto label_26878c;
            case 0x26879Cu: goto label_26879c;
            case 0x2687B8u: goto label_2687b8;
            case 0x2687C8u: goto label_2687c8;
            case 0x2687D8u: goto label_2687d8;
            case 0x2687ECu: goto label_2687ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268604u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x26860Cu;
label_26860c:
    // 0x26860c: 0xc099f2c  jal         func_267CB0
    ctx->pc = 0x26860Cu;
    SET_GPR_U32(ctx, 31, 0x268614u);
    ctx->pc = 0x267CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267CB0u, 0x26860Cu, 0x268614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268614u;
label_268614:
    // 0x268614: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x268614u;
    {
        const bool branch_taken_0x268614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268614u;
        // 0x268618: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268614) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x26861Cu;
label_26861c:
    // 0x26861c: 0xc099f7c  jal         func_267DF0
    ctx->pc = 0x26861Cu;
    SET_GPR_U32(ctx, 31, 0x268624u);
    ctx->pc = 0x267DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267DF0u, 0x26861Cu, 0x268624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268624u;
label_268624:
    // 0x268624: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x268624u;
    {
        const bool branch_taken_0x268624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268624u;
        // 0x268628: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268624) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x26862Cu;
label_26862c:
    // 0x26862c: 0xc0a0c00  jal         func_283000
    ctx->pc = 0x26862Cu;
    SET_GPR_U32(ctx, 31, 0x268634u);
    ctx->pc = 0x283000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283000u, 0x26862Cu, 0x268634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268634u;
label_268634:
    // 0x268634: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x268634u;
    {
        const bool branch_taken_0x268634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268634u;
        // 0x268638: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268634) {
            ctx->pc = 0x268804u;
            goto label_268804;
        }
    }
    ctx->pc = 0x26863Cu;
label_26863c:
    // 0x26863c: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x26863Cu;
    {
        const bool branch_taken_0x26863c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26863Cu;
        // 0x268640: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26863c) {
            ctx->pc = 0x268804u;
            goto label_268804;
        }
    }
    ctx->pc = 0x268644u;
label_268644:
    // 0x268644: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x268644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x268648: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x268648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26864c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x26864cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x268650: 0xc099f96  jal         func_267E58
    ctx->pc = 0x268650u;
    SET_GPR_U32(ctx, 31, 0x268658u);
    ctx->pc = 0x268654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268650u;
    // 0x268654: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267E58u, 0x268650u, 0x268658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268658u;
label_268658:
    // 0x268658: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x268658u;
    {
        const bool branch_taken_0x268658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268658u;
        // 0x26865c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268658) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x268660u;
label_268660:
    // 0x268660: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x268660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x268664: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x268664u;
    {
        const bool branch_taken_0x268664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268664u;
        // 0x268668: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268664) {
            ctx->pc = 0x268804u;
            goto label_268804;
        }
    }
    ctx->pc = 0x26866Cu;
label_26866c:
    // 0x26866c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x26866cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x268670: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x268670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x268674: 0xc099fde  jal         func_267F78
    ctx->pc = 0x268674u;
    SET_GPR_U32(ctx, 31, 0x26867Cu);
    ctx->pc = 0x268678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268674u;
    // 0x268678: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267F78u, 0x268674u, 0x26867Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26867Cu;
label_26867c:
    // 0x26867c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x26867Cu;
    {
        const bool branch_taken_0x26867c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26867Cu;
        // 0x268680: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26867c) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x268684u;
label_268684:
    // 0x268684: 0xc0a0c7a  jal         func_2831E8
    ctx->pc = 0x268684u;
    SET_GPR_U32(ctx, 31, 0x26868Cu);
    ctx->pc = 0x2831E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831E8u, 0x268684u, 0x26868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26868Cu;
label_26868c:
    // 0x26868c: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x26868Cu;
    {
        const bool branch_taken_0x26868c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26868Cu;
        // 0x268690: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26868c) {
            ctx->pc = 0x268804u;
            goto label_268804;
        }
    }
    ctx->pc = 0x268694u;
label_268694:
    // 0x268694: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x268694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x268698: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x268698u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26869c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x26869cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2686a0: 0xc0a0c66  jal         func_283198
    ctx->pc = 0x2686A0u;
    SET_GPR_U32(ctx, 31, 0x2686A8u);
    ctx->pc = 0x2686A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2686A0u;
    // 0x2686a4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283198u, 0x2686A0u, 0x2686A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2686A8u;
label_2686a8:
    // 0x2686a8: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x2686A8u;
    {
        const bool branch_taken_0x2686a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2686ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2686A8u;
        // 0x2686ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2686a8) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x2686B0u;
label_2686b0:
    // 0x2686b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2686b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2686b4: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x2686B4u;
    {
        const bool branch_taken_0x2686b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2686B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2686B4u;
        // 0x2686b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2686b4) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x2686BCu;
label_2686bc:
    // 0x2686bc: 0xc099e04  jal         func_267810
    ctx->pc = 0x2686BCu;
    SET_GPR_U32(ctx, 31, 0x2686C4u);
    ctx->pc = 0x2686C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2686BCu;
    // 0x2686c0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267810u, 0x2686BCu, 0x2686C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2686C4u;
label_2686c4:
    // 0x2686c4: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2686C4u;
    {
        const bool branch_taken_0x2686c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2686C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2686C4u;
        // 0x2686c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2686c4) {
            ctx->pc = 0x268804u;
            goto label_268804;
        }
    }
    ctx->pc = 0x2686CCu;
label_2686cc:
    // 0x2686cc: 0x8f82ee28  lw          $v0, -0x11D8($gp)
    ctx->pc = 0x2686ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x2686d0: 0x94430010  lhu         $v1, 0x10($v0)
    ctx->pc = 0x2686d0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2686d4: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2686D4u;
    {
        const bool branch_taken_0x2686d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2686D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2686D4u;
        // 0x2686d8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2686d4) {
            ctx->pc = 0x268804u;
            goto label_268804;
        }
    }
    ctx->pc = 0x2686DCu;
label_2686dc:
    // 0x2686dc: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x2686dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2686e0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2686e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2686e4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2686e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2686e8: 0xc099e9c  jal         func_267A70
    ctx->pc = 0x2686E8u;
    SET_GPR_U32(ctx, 31, 0x2686F0u);
    ctx->pc = 0x2686ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2686E8u;
    // 0x2686ec: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267A70u, 0x2686E8u, 0x2686F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2686F0u;
label_2686f0:
    // 0x2686f0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x2686F0u;
    {
        const bool branch_taken_0x2686f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2686F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2686F0u;
        // 0x2686f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2686f0) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x2686F8u;
label_2686f8:
    // 0x2686f8: 0xc099ec6  jal         func_267B18
    ctx->pc = 0x2686F8u;
    SET_GPR_U32(ctx, 31, 0x268700u);
    ctx->pc = 0x2686FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2686F8u;
    // 0x2686fc: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267B18u, 0x2686F8u, 0x268700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268700u;
label_268700:
    // 0x268700: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x268700u;
    {
        const bool branch_taken_0x268700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268700u;
        // 0x268704: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268700) {
            ctx->pc = 0x268804u;
            goto label_268804;
        }
    }
    ctx->pc = 0x268708u;
label_268708:
    // 0x268708: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x268708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x26870c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x26870cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x268710: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x268710u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x268714: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x268714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x268718: 0xc099faa  jal         func_267EA8
    ctx->pc = 0x268718u;
    SET_GPR_U32(ctx, 31, 0x268720u);
    ctx->pc = 0x26871Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268718u;
    // 0x26871c: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267EA8u, 0x268718u, 0x268720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268720u;
label_268720:
    // 0x268720: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x268720u;
    {
        const bool branch_taken_0x268720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268720u;
        // 0x268724: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268720) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x268728u;
label_268728:
    // 0x268728: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x268728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x26872c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26872cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268730: 0x248454d8  addiu       $a0, $a0, 0x54D8
    ctx->pc = 0x268730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21720));
    // 0x268734: 0xc0988da  jal         func_262368
    ctx->pc = 0x268734u;
    SET_GPR_U32(ctx, 31, 0x26873Cu);
    ctx->pc = 0x268738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268734u;
    // 0x268738: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x268734u, 0x26873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26873Cu;
label_26873c:
    // 0x26873c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x26873Cu;
    {
        const bool branch_taken_0x26873c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26873Cu;
        // 0x268740: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26873c) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x268744u;
label_268744:
    // 0x268744: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x268744u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x268748: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x268748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26874c: 0xc09a000  jal         func_268000
    ctx->pc = 0x26874Cu;
    SET_GPR_U32(ctx, 31, 0x268754u);
    ctx->pc = 0x268750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26874Cu;
    // 0x268750: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268000u, 0x26874Cu, 0x268754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268754u;
label_268754:
    // 0x268754: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x268754u;
    {
        const bool branch_taken_0x268754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268754u;
        // 0x268758: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268754) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x26875Cu;
label_26875c:
    // 0x26875c: 0xc09a10a  jal         func_268428
    ctx->pc = 0x26875Cu;
    SET_GPR_U32(ctx, 31, 0x268764u);
    ctx->pc = 0x268428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268428u, 0x26875Cu, 0x268764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268764u;
label_268764:
    // 0x268764: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x268764u;
    {
        const bool branch_taken_0x268764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268764u;
        // 0x268768: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268764) {
            ctx->pc = 0x268804u;
            goto label_268804;
        }
    }
    ctx->pc = 0x26876Cu;
label_26876c:
    // 0x26876c: 0xc09a092  jal         func_268248
    ctx->pc = 0x26876Cu;
    SET_GPR_U32(ctx, 31, 0x268774u);
    ctx->pc = 0x268770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26876Cu;
    // 0x268770: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268248u, 0x26876Cu, 0x268774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268774u;
label_268774:
    // 0x268774: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x268774u;
    {
        const bool branch_taken_0x268774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268774u;
        // 0x268778: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268774) {
            ctx->pc = 0x268804u;
            goto label_268804;
        }
    }
    ctx->pc = 0x26877Cu;
label_26877c:
    // 0x26877c: 0xc09a024  jal         func_268090
    ctx->pc = 0x26877Cu;
    SET_GPR_U32(ctx, 31, 0x268784u);
    ctx->pc = 0x268090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268090u, 0x26877Cu, 0x268784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268784u;
label_268784:
    // 0x268784: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x268784u;
    {
        const bool branch_taken_0x268784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268784u;
        // 0x268788: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268784) {
            ctx->pc = 0x268804u;
            goto label_268804;
        }
    }
    ctx->pc = 0x26878Cu;
label_26878c:
    // 0x26878c: 0xc09a0ca  jal         func_268328
    ctx->pc = 0x26878Cu;
    SET_GPR_U32(ctx, 31, 0x268794u);
    ctx->pc = 0x268328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268328u, 0x26878Cu, 0x268794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268794u;
label_268794:
    // 0x268794: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x268794u;
    {
        const bool branch_taken_0x268794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268794u;
        // 0x268798: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268794) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x26879Cu;
label_26879c:
    // 0x26879c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x26879cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2687a0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2687a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2687a4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2687a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2687a8: 0xc09a0ea  jal         func_2683A8
    ctx->pc = 0x2687A8u;
    SET_GPR_U32(ctx, 31, 0x2687B0u);
    ctx->pc = 0x2687ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2687A8u;
    // 0x2687ac: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2683A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2683A8u, 0x2687A8u, 0x2687B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2687B0u;
label_2687b0:
    // 0x2687b0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2687B0u;
    {
        const bool branch_taken_0x2687b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2687B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687B0u;
        // 0x2687b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687b0) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x2687B8u;
label_2687b8:
    // 0x2687b8: 0xc09a124  jal         func_268490
    ctx->pc = 0x2687B8u;
    SET_GPR_U32(ctx, 31, 0x2687C0u);
    ctx->pc = 0x268490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268490u, 0x2687B8u, 0x2687C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2687C0u;
label_2687c0:
    // 0x2687c0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2687C0u;
    {
        const bool branch_taken_0x2687c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2687C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687C0u;
        // 0x2687c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687c0) {
            ctx->pc = 0x268804u;
            goto label_268804;
        }
    }
    ctx->pc = 0x2687C8u;
label_2687c8:
    // 0x2687c8: 0xc09a128  jal         func_2684A0
    ctx->pc = 0x2687C8u;
    SET_GPR_U32(ctx, 31, 0x2687D0u);
    ctx->pc = 0x2687CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2687C8u;
    // 0x2687cc: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2684A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2684A0u, 0x2687C8u, 0x2687D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2687D0u;
label_2687d0:
    // 0x2687d0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2687D0u;
    {
        const bool branch_taken_0x2687d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2687D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687D0u;
        // 0x2687d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687d0) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x2687D8u;
label_2687d8:
    // 0x2687d8: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2687d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2687dc: 0xc09a15a  jal         func_268568
    ctx->pc = 0x2687DCu;
    SET_GPR_U32(ctx, 31, 0x2687E4u);
    ctx->pc = 0x2687E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2687DCu;
    // 0x2687e0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268568u, 0x2687DCu, 0x2687E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2687E4u;
label_2687e4:
    // 0x2687e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2687E4u;
    {
        const bool branch_taken_0x2687e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2687E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687E4u;
        // 0x2687e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687e4) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x2687ECu;
label_2687ec:
    // 0x2687ec: 0xc0a0cfa  jal         func_2833E8
    ctx->pc = 0x2687ECu;
    SET_GPR_U32(ctx, 31, 0x2687F4u);
    ctx->pc = 0x2833E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2833E8u, 0x2687ECu, 0x2687F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2687F4u;
label_2687f4:
    // 0x2687f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2687F4u;
    {
        const bool branch_taken_0x2687f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2687F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687F4u;
        // 0x2687f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687f4) {
            ctx->pc = 0x268804u;
            goto label_268804;
        }
    }
    ctx->pc = 0x2687FCu;
label_2687fc:
    // 0x2687fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2687FCu;
    {
        const bool branch_taken_0x2687fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687FCu;
        // 0x268800: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687fc) {
            ctx->pc = 0x268808u;
            goto label_268808;
        }
    }
    ctx->pc = 0x268804u;
label_268804:
    // 0x268804: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x268804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_268808:
    // 0x268808: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x268808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26880c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26880cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268810: 0x3e00008  jr          $ra
    ctx->pc = 0x268810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268810u;
        // 0x268814: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268818u;
}
