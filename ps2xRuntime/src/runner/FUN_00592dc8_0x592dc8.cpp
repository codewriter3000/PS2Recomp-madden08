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

// Function: FUN_00592dc8
// Address: 0x592dc8 - 0x592e10
void FUN_00592dc8_0x592dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00592dc8_0x592dc8");
#endif

    switch (ctx->pc) {
        case 0x592de8u: goto label_592de8;
        default: break;
    }

    ctx->pc = 0x592dc8u;

    // 0x592dc8: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x592dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x592dcc: 0x8c83da88  lw          $v1, -0x2578($a0)
    ctx->pc = 0x592dccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91DA88u));
    // 0x592dd0: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x592dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
    // 0x592dd4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x592DD4u;
    {
        const bool branch_taken_0x592dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x592DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592DD4u;
        // 0x592dd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592dd4) {
            ctx->pc = 0x592E08u;
            goto label_592e08;
        }
    }
    ctx->pc = 0x592DDCu;
    // 0x592ddc: 0x2484da88  addiu       $a0, $a0, -0x2578
    ctx->pc = 0x592ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957704));
    // 0x592de0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x592de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x592de4: 0x0  nop
    ctx->pc = 0x592de4u;
    // NOP
label_592de8:
    // 0x592de8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x592de8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592dec: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x592decu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x592df0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x592DF0u;
    {
        const bool branch_taken_0x592df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x592DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592DF0u;
        // 0x592df4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592df0) {
            ctx->pc = 0x592E08u;
            goto label_592e08;
        }
    }
    ctx->pc = 0x592DF8u;
    // 0x592df8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x592df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x592dfc: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x592dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
    // 0x592e00: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x592E00u;
    {
        const bool branch_taken_0x592e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x592E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592E00u;
        // 0x592e04: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592e00) {
            ctx->pc = 0x592DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_592de8;
        }
    }
    ctx->pc = 0x592E08u;
label_592e08:
    // 0x592e08: 0x3e00008  jr          $ra
    ctx->pc = 0x592E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x592E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592E08u;
        // 0x592e0c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x592E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x592E10u;
}
