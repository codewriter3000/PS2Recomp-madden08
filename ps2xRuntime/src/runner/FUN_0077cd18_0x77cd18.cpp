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

// Function: FUN_0077cd18
// Address: 0x77cd18 - 0x77cd80
void FUN_0077cd18_0x77cd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077cd18_0x77cd18");
#endif

    switch (ctx->pc) {
        case 0x77cd5cu: goto label_77cd5c;
        default: break;
    }

    ctx->pc = 0x77cd18u;

    // 0x77cd18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x77cd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x77cd1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x77cd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x77cd20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x77cd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x77cd24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x77cd24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77cd28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77cd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77cd2c: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x77CD2Cu;
    {
        const bool branch_taken_0x77cd2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x77CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CD2Cu;
        // 0x77cd30: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77cd2c) {
            ctx->pc = 0x77CD6Cu;
            goto label_77cd6c;
        }
    }
    ctx->pc = 0x77CD34u;
    // 0x77cd34: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x77cd34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77cd38: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x77cd38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x77cd3c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x77cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77cd40: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x77cd40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x77cd44: 0x861818  mult        $v1, $a0, $a2
    ctx->pc = 0x77cd44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x77cd48: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x77cd48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x77cd4c: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x77cd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x77cd50: 0x3012  mflo        $a2
    ctx->pc = 0x77cd50u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x77cd54: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x77CD54u;
    SET_GPR_U32(ctx, 31, 0x77CD5Cu);
    ctx->pc = 0x77CD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77CD54u;
    // 0x77cd58: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x77CD54u, 0x77CD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77CD5Cu;
label_77cd5c:
    // 0x77cd5c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x77cd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77cd60: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x77cd60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77cd64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x77cd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77cd68: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x77cd68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_77cd6c:
    // 0x77cd6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x77cd6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77cd70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x77cd70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77cd74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77cd74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77cd78: 0x3e00008  jr          $ra
    ctx->pc = 0x77CD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CD78u;
        // 0x77cd7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77CD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77CD80u;
}
