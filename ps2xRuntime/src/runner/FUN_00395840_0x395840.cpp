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

// Function: FUN_00395840
// Address: 0x395840 - 0x3958d8
void FUN_00395840_0x395840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00395840_0x395840");
#endif

    switch (ctx->pc) {
        case 0x39586cu: goto label_39586c;
        case 0x39587cu: goto label_39587c;
        case 0x3958a0u: goto label_3958a0;
        case 0x3958c0u: goto label_3958c0;
        default: break;
    }

    ctx->pc = 0x395840u;

    // 0x395840: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x395840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x395844: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x395844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x395848: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x395848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x39584c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x39584cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x395850: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x395850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x395854: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x395854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x395858: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x395858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39585c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39585cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x395860: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x395860u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x395864: 0xc115d5a  jal         func_457568
    ctx->pc = 0x395864u;
    SET_GPR_U32(ctx, 31, 0x39586Cu);
    ctx->pc = 0x395868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395864u;
    // 0x395868: 0x8e440024  lw          $a0, 0x24($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x395864u, 0x39586Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39586Cu;
label_39586c:
    // 0x39586c: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x39586cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x395870: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x395874: 0xc115d5a  jal         func_457568
    ctx->pc = 0x395874u;
    SET_GPR_U32(ctx, 31, 0x39587Cu);
    ctx->pc = 0x395878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395874u;
    // 0x395878: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x395874u, 0x39587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39587Cu;
label_39587c:
    // 0x39587c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x39587cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x395880: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x395880u;
    {
        const bool branch_taken_0x395880 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x395884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395880u;
        // 0x395884: 0xae500020  sw          $s0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395880) {
            ctx->pc = 0x3958A8u;
            goto label_3958a8;
        }
    }
    ctx->pc = 0x395888u;
    // 0x395888: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x395888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x39588c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x39588cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x395890: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x395890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x395894: 0x24a50b80  addiu       $a1, $a1, 0xB80
    ctx->pc = 0x395894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2944));
    // 0x395898: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x395898u;
    SET_GPR_U32(ctx, 31, 0x3958A0u);
    ctx->pc = 0x39589Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395898u;
    // 0x39589c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x395898u, 0x3958A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3958A0u;
label_3958a0:
    // 0x3958a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3958A0u;
    {
        const bool branch_taken_0x3958a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3958A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3958A0u;
        // 0x3958a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3958a0) {
            ctx->pc = 0x3958C4u;
            goto label_3958c4;
        }
    }
    ctx->pc = 0x3958A8u;
label_3958a8:
    // 0x3958a8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3958a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3958ac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3958acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3958b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3958b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3958b4: 0x24a50bb8  addiu       $a1, $a1, 0xBB8
    ctx->pc = 0x3958b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3000));
    // 0x3958b8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3958B8u;
    SET_GPR_U32(ctx, 31, 0x3958C0u);
    ctx->pc = 0x3958BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3958B8u;
    // 0x3958bc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3958B8u, 0x3958C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3958C0u;
label_3958c0:
    // 0x3958c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3958c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3958c4:
    // 0x3958c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3958c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3958c8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3958c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3958cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3958ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3958d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3958D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3958D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3958D0u;
        // 0x3958d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3958D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3958D8u;
}
