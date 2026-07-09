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

// Function: FUN_00766ca0
// Address: 0x766ca0 - 0x766d08
void FUN_00766ca0_0x766ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00766ca0_0x766ca0");
#endif

    switch (ctx->pc) {
        case 0x766cc8u: goto label_766cc8;
        case 0x766ce0u: goto label_766ce0;
        default: break;
    }

    ctx->pc = 0x766ca0u;

    // 0x766ca0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x766ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x766ca4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x766ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x766ca8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x766ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x766cac: 0x2442b8f8  addiu       $v0, $v0, -0x4708
    ctx->pc = 0x766cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949112));
    // 0x766cb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x766cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x766cb4: 0x24500150  addiu       $s0, $v0, 0x150
    ctx->pc = 0x766cb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
    // 0x766cb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x766cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x766cbc: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x766cbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x766cc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x766cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x766cc4: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x766cc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_766cc8:
    // 0x766cc8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x766cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x766ccc: 0x8c84f3b0  lw          $a0, -0xC50($a0)
    ctx->pc = 0x766cccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x766cd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x766cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766cd4: 0x2610ffd0  addiu       $s0, $s0, -0x30
    ctx->pc = 0x766cd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967248));
    // 0x766cd8: 0xc1d9a70  jal         func_7669C0
    ctx->pc = 0x766CD8u;
    SET_GPR_U32(ctx, 31, 0x766CE0u);
    ctx->pc = 0x766CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766CD8u;
    // 0x766cdc: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7669C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7669C0u, 0x766CD8u, 0x766CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766CE0u;
label_766ce0:
    // 0x766ce0: 0x1632fff9  bne         $s1, $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x766CE0u;
    {
        const bool branch_taken_0x766ce0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x766CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766CE0u;
        // 0x766ce4: 0xaf821c40  sw          $v0, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766ce0) {
            ctx->pc = 0x766CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_766cc8;
        }
    }
    ctx->pc = 0x766CE8u;
    // 0x766ce8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x766ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x766cec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x766cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x766cf0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x766cf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x766cf4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x766cf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x766cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x766cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x766cfc: 0xa382d1fc  sb          $v0, -0x2E04($gp)
    ctx->pc = 0x766cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955516), (uint8_t)GPR_U32(ctx, 2));
    // 0x766d00: 0x3e00008  jr          $ra
    ctx->pc = 0x766D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x766D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766D00u;
        // 0x766d04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x766D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x766D08u;
}
