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

// Function: FUN_006ae708
// Address: 0x6ae708 - 0x6ae820
void FUN_006ae708_0x6ae708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ae708_0x6ae708");
#endif

    switch (ctx->pc) {
        case 0x6ae778u: goto label_6ae778;
        case 0x6ae794u: goto label_6ae794;
        case 0x6ae7a4u: goto label_6ae7a4;
        case 0x6ae7bcu: goto label_6ae7bc;
        case 0x6ae7c4u: goto label_6ae7c4;
        case 0x6ae7e0u: goto label_6ae7e0;
        case 0x6ae7f8u: goto label_6ae7f8;
        default: break;
    }

    ctx->pc = 0x6ae708u;

    // 0x6ae708: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6ae708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6ae70c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6ae70cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ae710: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6ae710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6ae714: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6ae714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6ae718: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6ae718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae71c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6ae71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6ae720: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6ae720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae724: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6ae724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6ae728: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6ae728u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae72c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6ae72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6ae730: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x6ae730u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae734: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6ae734u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ae738: 0x10940011  beq         $a0, $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x6AE738u;
    {
        const bool branch_taken_0x6ae738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 20));
        ctx->pc = 0x6AE73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE738u;
        // 0x6ae73c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae738) {
            ctx->pc = 0x6AE780u;
            goto label_6ae780;
        }
    }
    ctx->pc = 0x6AE740u;
    // 0x6ae740: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x6ae740u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ae744: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AE744u;
    {
        const bool branch_taken_0x6ae744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE744u;
        // 0x6ae748: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae744) {
            ctx->pc = 0x6AE75Cu;
            goto label_6ae75c;
        }
    }
    ctx->pc = 0x6AE74Cu;
    // 0x6ae74c: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6AE74Cu;
    {
        const bool branch_taken_0x6ae74c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE74Cu;
        // 0x6ae750: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae74c) {
            ctx->pc = 0x6AE79Cu;
            goto label_6ae79c;
        }
    }
    ctx->pc = 0x6AE754u;
    // 0x6ae754: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6AE754u;
    {
        const bool branch_taken_0x6ae754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE754u;
        // 0x6ae758: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae754) {
            ctx->pc = 0x6AE804u;
            goto label_6ae804;
        }
    }
    ctx->pc = 0x6AE75Cu;
label_6ae75c:
    // 0x6ae75c: 0x14820028  bne         $a0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x6AE75Cu;
    {
        const bool branch_taken_0x6ae75c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AE760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE75Cu;
        // 0x6ae760: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae75c) {
            ctx->pc = 0x6AE800u;
            goto label_6ae800;
        }
    }
    ctx->pc = 0x6AE764u;
    // 0x6ae764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ae764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae768: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6ae768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae76c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ae76cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae770: 0xc1b3464  jal         func_6CD190
    ctx->pc = 0x6AE770u;
    SET_GPR_U32(ctx, 31, 0x6AE778u);
    ctx->pc = 0x6AE774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE770u;
    // 0x6ae774: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD190u, 0x6AE770u, 0x6AE778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE778u;
label_6ae778:
    // 0x6ae778: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6AE778u;
    {
        const bool branch_taken_0x6ae778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE778u;
        // 0x6ae77c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae778) {
            ctx->pc = 0x6AE804u;
            goto label_6ae804;
        }
    }
    ctx->pc = 0x6AE780u;
label_6ae780:
    // 0x6ae780: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ae780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae784: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6ae784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae788: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ae788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae78c: 0xc1b1df0  jal         func_6C77C0
    ctx->pc = 0x6AE78Cu;
    SET_GPR_U32(ctx, 31, 0x6AE794u);
    ctx->pc = 0x6AE790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE78Cu;
    // 0x6ae790: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C77C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C77C0u, 0x6AE78Cu, 0x6AE794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE794u;
label_6ae794:
    // 0x6ae794: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6AE794u;
    {
        const bool branch_taken_0x6ae794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE794u;
        // 0x6ae798: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae794) {
            ctx->pc = 0x6AE804u;
            goto label_6ae804;
        }
    }
    ctx->pc = 0x6AE79Cu;
label_6ae79c:
    // 0x6ae79c: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x6AE79Cu;
    SET_GPR_U32(ctx, 31, 0x6AE7A4u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x6AE79Cu, 0x6AE7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE7A4u;
label_6ae7a4:
    // 0x6ae7a4: 0x10540009  beq         $v0, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x6AE7A4u;
    {
        const bool branch_taken_0x6ae7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x6AE7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE7A4u;
        // 0x6ae7a8: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae7a4) {
            ctx->pc = 0x6AE7CCu;
            goto label_6ae7cc;
        }
    }
    ctx->pc = 0x6AE7ACu;
    // 0x6ae7ac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6AE7ACu;
    {
        const bool branch_taken_0x6ae7ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE7ACu;
        // 0x6ae7b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae7ac) {
            ctx->pc = 0x6AE7E8u;
            goto label_6ae7e8;
        }
    }
    ctx->pc = 0x6AE7B4u;
    // 0x6ae7b4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6AE7B4u;
    SET_GPR_U32(ctx, 31, 0x6AE7BCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6AE7B4u, 0x6AE7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE7BCu;
label_6ae7bc:
    // 0x6ae7bc: 0xc1f96b8  jal         func_7E5AE0
    ctx->pc = 0x6AE7BCu;
    SET_GPR_U32(ctx, 31, 0x6AE7C4u);
    ctx->pc = 0x6AE7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE7BCu;
    // 0x6ae7c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5AE0u, 0x6AE7BCu, 0x6AE7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE7C4u;
label_6ae7c4:
    // 0x6ae7c4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6AE7C4u;
    {
        const bool branch_taken_0x6ae7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE7C4u;
        // 0x6ae7c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae7c4) {
            ctx->pc = 0x6AE7E8u;
            goto label_6ae7e8;
        }
    }
    ctx->pc = 0x6AE7CCu;
label_6ae7cc:
    // 0x6ae7cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ae7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae7d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6ae7d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae7d4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ae7d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae7d8: 0xc1aa590  jal         func_6A9640
    ctx->pc = 0x6AE7D8u;
    SET_GPR_U32(ctx, 31, 0x6AE7E0u);
    ctx->pc = 0x6AE7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE7D8u;
    // 0x6ae7dc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9640u, 0x6AE7D8u, 0x6AE7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE7E0u;
label_6ae7e0:
    // 0x6ae7e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6AE7E0u;
    {
        const bool branch_taken_0x6ae7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE7E0u;
        // 0x6ae7e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae7e0) {
            ctx->pc = 0x6AE804u;
            goto label_6ae804;
        }
    }
    ctx->pc = 0x6AE7E8u;
label_6ae7e8:
    // 0x6ae7e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6ae7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae7ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ae7ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae7f0: 0xc0a4fc2  jal         func_293F08
    ctx->pc = 0x6AE7F0u;
    SET_GPR_U32(ctx, 31, 0x6AE7F8u);
    ctx->pc = 0x6AE7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE7F0u;
    // 0x6ae7f4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293F08u, 0x6AE7F0u, 0x6AE7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE7F8u;
label_6ae7f8:
    // 0x6ae7f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6AE7F8u;
    {
        const bool branch_taken_0x6ae7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE7F8u;
        // 0x6ae7fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae7f8) {
            ctx->pc = 0x6AE804u;
            goto label_6ae804;
        }
    }
    ctx->pc = 0x6AE800u;
label_6ae800:
    // 0x6ae800: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ae800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6ae804:
    // 0x6ae804: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ae804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ae808: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6ae808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ae80c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6ae80cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ae810: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6ae810u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ae814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ae814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ae818: 0x3e00008  jr          $ra
    ctx->pc = 0x6AE818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AE81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE818u;
        // 0x6ae81c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AE818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AE820u;
}
