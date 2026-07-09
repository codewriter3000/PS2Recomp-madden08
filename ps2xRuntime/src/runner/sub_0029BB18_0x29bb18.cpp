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

// Function: sub_0029BB18
// Address: 0x29bb18 - 0x29bb78
void sub_0029BB18_0x29bb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029BB18_0x29bb18");
#endif

    switch (ctx->pc) {
        case 0x29bb58u: goto label_29bb58;
        default: break;
    }

    ctx->pc = 0x29bb18u;

    // 0x29bb18: 0x2402090c  addiu       $v0, $zero, 0x90C
    ctx->pc = 0x29bb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    // 0x29bb1c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x29bb1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29bb20: 0x824018  mult        $t0, $a0, $v0
    ctx->pc = 0x29bb20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x29bb24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x29bb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x29bb28: 0x28c30064  slti        $v1, $a2, 0x64
    ctx->pc = 0x29bb28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x29bb2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29bb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x29bb30: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x29bb30u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x29bb34: 0x8ce72f08  lw          $a3, 0x2F08($a3)
    ctx->pc = 0x29bb34u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912F08u));
    // 0x29bb38: 0x24100063  addiu       $s0, $zero, 0x63
    ctx->pc = 0x29bb38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x29bb3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x29bb3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bb40: 0xc3800b  movn        $s0, $a2, $v1
    ctx->pc = 0x29bb40u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x29bb44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29bb44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29bb48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29bb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bb4c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29bb4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bb50: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x29BB50u;
    SET_GPR_U32(ctx, 31, 0x29BB58u);
    ctx->pc = 0x29BB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BB50u;
    // 0x29bb54: 0xe82821  addu        $a1, $a3, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x29BB50u, 0x29BB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BB58u;
label_29bb58:
    // 0x29bb58: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x29bb58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x29bb5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29bb5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29bb60: 0xa200ffff  sb          $zero, -0x1($s0)
    ctx->pc = 0x29bb60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x29bb64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x29bb64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29bb68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29bb68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29bb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x29BB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BB6Cu;
        // 0x29bb70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29BB74u;
    // 0x29bb74: 0x0  nop
    ctx->pc = 0x29bb74u;
    // NOP
}
