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

// Function: FUN_007bb618
// Address: 0x7bb618 - 0x7bb6d0
void FUN_007bb618_0x7bb618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bb618_0x7bb618");
#endif

    switch (ctx->pc) {
        case 0x7bb650u: goto label_7bb650;
        case 0x7bb660u: goto label_7bb660;
        case 0x7bb670u: goto label_7bb670;
        default: break;
    }

    ctx->pc = 0x7bb618u;

    // 0x7bb618: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7bb618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7bb61c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7bb61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7bb620: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7bb620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7bb624: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bb624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb628: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7bb628u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb62c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7bb62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7bb630: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7bb630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7bb634: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x7bb634u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x7bb638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bb638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bb63c: 0x26020010  addiu       $v0, $s0, 0x10
    ctx->pc = 0x7bb63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7bb640: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x7bb640u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7bb644: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7bb644u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb648: 0xc1eef32  jal         func_7BBCC8
    ctx->pc = 0x7BB648u;
    SET_GPR_U32(ctx, 31, 0x7BB650u);
    ctx->pc = 0x7BB64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB648u;
    // 0x7bb64c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCC8u, 0x7BB648u, 0x7BB650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB650u;
label_7bb650:
    // 0x7bb650: 0x10530018  beq         $v0, $s3, . + 4 + (0x18 << 2)
    ctx->pc = 0x7BB650u;
    {
        const bool branch_taken_0x7bb650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x7BB654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB650u;
        // 0x7bb654: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb650) {
            ctx->pc = 0x7BB6B4u;
            goto label_7bb6b4;
        }
    }
    ctx->pc = 0x7BB658u;
    // 0x7bb658: 0xc1eef30  jal         func_7BBCC0
    ctx->pc = 0x7BB658u;
    SET_GPR_U32(ctx, 31, 0x7BB660u);
    ctx->pc = 0x7BB65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB658u;
    // 0x7bb65c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCC0u, 0x7BB658u, 0x7BB660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB660u;
label_7bb660:
    // 0x7bb660: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7BB660u;
    {
        const bool branch_taken_0x7bb660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB660u;
        // 0x7bb664: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb660) {
            ctx->pc = 0x7BB6B4u;
            goto label_7bb6b4;
        }
    }
    ctx->pc = 0x7BB668u;
    // 0x7bb668: 0xc1eef32  jal         func_7BBCC8
    ctx->pc = 0x7BB668u;
    SET_GPR_U32(ctx, 31, 0x7BB670u);
    ctx->pc = 0x7BB66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB668u;
    // 0x7bb66c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCC8u, 0x7BB668u, 0x7BB670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB670u;
label_7bb670:
    // 0x7bb670: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7bb670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7bb674: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x7bb674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7bb678: 0x851818  mult        $v1, $a0, $a1
    ctx->pc = 0x7bb678u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7bb67c: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x7bb67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7bb680: 0xac920060  sw          $s2, 0x60($a0)
    ctx->pc = 0x7bb680u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 18));
    // 0x7bb684: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7bb684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7bb688: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x7bb688u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7bb68c: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x7bb68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x7bb690: 0xac620064  sw          $v0, 0x64($v1)
    ctx->pc = 0x7bb690u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 100), GPR_U32(ctx, 2));
    // 0x7bb694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bb694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bb698: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7bb698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7bb69c: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x7bb69cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7bb6a0: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x7bb6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x7bb6a4: 0xac730068  sw          $s3, 0x68($v1)
    ctx->pc = 0x7bb6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 104), GPR_U32(ctx, 19));
    // 0x7bb6a8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7bb6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7bb6ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7bb6acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7bb6b0: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x7bb6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
label_7bb6b4:
    // 0x7bb6b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7bb6b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bb6b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7bb6b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bb6bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7bb6bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bb6c0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7bb6c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bb6c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bb6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB6C8u;
        // 0x7bb6cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB6D0u;
}
