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

// Function: FUN_00456f80
// Address: 0x456f80 - 0x456fd0
void FUN_00456f80_0x456f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00456f80_0x456f80");
#endif

    switch (ctx->pc) {
        case 0x456facu: goto label_456fac;
        case 0x456fbcu: goto label_456fbc;
        default: break;
    }

    ctx->pc = 0x456f80u;

    // 0x456f80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x456f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x456f84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x456f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x456f88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x456f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x456f8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x456f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x456f94: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x456f94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x456f98: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x456F98u;
    {
        const bool branch_taken_0x456f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x456F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456F98u;
        // 0x456f9c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456f98) {
            ctx->pc = 0x456FB0u;
            goto label_456fb0;
        }
    }
    ctx->pc = 0x456FA0u;
    // 0x456fa0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x456fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x456fa4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x456FA4u;
    SET_GPR_U32(ctx, 31, 0x456FACu);
    ctx->pc = 0x456FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456FA4u;
    // 0x456fa8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x456FA4u, 0x456FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456FACu;
label_456fac:
    // 0x456fac: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x456facu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_456fb0:
    // 0x456fb0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x456fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x456fb4: 0xc11728e  jal         func_45CA38
    ctx->pc = 0x456FB4u;
    SET_GPR_U32(ctx, 31, 0x456FBCu);
    ctx->pc = 0x456FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456FB4u;
    // 0x456fb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45CA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45CA38u, 0x456FB4u, 0x456FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456FBCu;
label_456fbc:
    // 0x456fbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x456fbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x456fc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x456fc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x456fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x456fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x456FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456FC8u;
        // 0x456fcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456FD0u;
}
