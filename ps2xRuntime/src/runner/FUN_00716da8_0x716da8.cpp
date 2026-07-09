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

// Function: FUN_00716da8
// Address: 0x716da8 - 0x716e10
void FUN_00716da8_0x716da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00716da8_0x716da8");
#endif

    switch (ctx->pc) {
        case 0x716dd0u: goto label_716dd0;
        case 0x716de8u: goto label_716de8;
        default: break;
    }

    ctx->pc = 0x716da8u;

    // 0x716da8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x716da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x716dac: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x716dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x716db0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x716db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x716db4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x716db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x716db8: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x716db8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x716dbc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x716dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x716dc0: 0x24508a70  addiu       $s0, $v0, -0x7590
    ctx->pc = 0x716dc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937200));
    // 0x716dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x716dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x716dc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x716dc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716dcc: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x716dccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_716dd0:
    // 0x716dd0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x716dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x716dd4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x716dd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x716dd8: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x716DD8u;
    {
        const bool branch_taken_0x716dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x716DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716DD8u;
        // 0x716ddc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716dd8) {
            ctx->pc = 0x716DECu;
            goto label_716dec;
        }
    }
    ctx->pc = 0x716DE0u;
    // 0x716de0: 0xc1f708c  jal         func_7DC230
    ctx->pc = 0x716DE0u;
    SET_GPR_U32(ctx, 31, 0x716DE8u);
    ctx->pc = 0x7DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC230u, 0x716DE0u, 0x716DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716DE8u;
label_716de8:
    // 0x716de8: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x716de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_716dec:
    // 0x716dec: 0x2e420030  sltiu       $v0, $s2, 0x30
    ctx->pc = 0x716decu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x716df0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x716DF0u;
    {
        const bool branch_taken_0x716df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x716DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716DF0u;
        // 0x716df4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716df0) {
            ctx->pc = 0x716DD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_716dd0;
        }
    }
    ctx->pc = 0x716DF8u;
    // 0x716df8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x716df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x716dfc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x716dfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x716e00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x716e00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x716e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x716e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x716e08: 0x3e00008  jr          $ra
    ctx->pc = 0x716E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x716E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716E08u;
        // 0x716e0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716E10u;
}
