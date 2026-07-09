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

// Function: FUN_004a1d60
// Address: 0x4a1d60 - 0x4a1dc8
void FUN_004a1d60_0x4a1d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a1d60_0x4a1d60");
#endif

    switch (ctx->pc) {
        case 0x4a1d88u: goto label_4a1d88;
        case 0x4a1da4u: goto label_4a1da4;
        default: break;
    }

    ctx->pc = 0x4a1d60u;

    // 0x4a1d60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a1d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a1d64: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4a1d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4a1d68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a1d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a1d6c: 0x24429fc8  addiu       $v0, $v0, -0x6038
    ctx->pc = 0x4a1d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942664));
    // 0x4a1d70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a1d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a1d74: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x4a1d74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x4a1d78: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a1d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a1d7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a1d7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1d80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a1d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a1d84: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x4a1d84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4a1d88:
    // 0x4a1d88: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x4a1d88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4a1d8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4a1d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a1d90: 0xa2120009  sb          $s2, 0x9($s0)
    ctx->pc = 0x4a1d90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 18));
    // 0x4a1d94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4a1d94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1d98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4a1d98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1d9c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x4A1D9Cu;
    SET_GPR_U32(ctx, 31, 0x4A1DA4u);
    ctx->pc = 0x4A1DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1D9Cu;
    // 0x4a1da0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x4A1D9Cu, 0x4A1DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1DA4u;
label_4a1da4:
    // 0x4a1da4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4a1da4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4a1da8: 0x621fff7  bgez        $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4A1DA8u;
    {
        const bool branch_taken_0x4a1da8 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x4A1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1DA8u;
        // 0x4a1dac: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1da8) {
            ctx->pc = 0x4A1D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a1d88;
        }
    }
    ctx->pc = 0x4A1DB0u;
    // 0x4a1db0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a1db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a1db4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a1db4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a1db8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a1db8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a1dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a1dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a1dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x4A1DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A1DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1DC0u;
        // 0x4a1dc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A1DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A1DC8u;
}
