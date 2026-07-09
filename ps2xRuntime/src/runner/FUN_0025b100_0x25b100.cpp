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

// Function: FUN_0025b100
// Address: 0x25b100 - 0x25b138
void FUN_0025b100_0x25b100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025b100_0x25b100");
#endif

    switch (ctx->pc) {
        case 0x25b110u: goto label_25b110;
        default: break;
    }

    ctx->pc = 0x25b100u;

    // 0x25b100: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25b100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25b104: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x25b104u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b108: 0x24457848  addiu       $a1, $v0, 0x7848
    ctx->pc = 0x25b108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 30792));
    // 0x25b10c: 0x0  nop
    ctx->pc = 0x25b10cu;
    // NOP
label_25b110:
    // 0x25b110: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x25b110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25b114: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B114u;
    {
        const bool branch_taken_0x25b114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x25b114) {
            ctx->pc = 0x25B118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B114u;
            // 0x25b118: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B124u;
            goto label_25b124;
        }
    }
    ctx->pc = 0x25B11Cu;
    // 0x25b11c: 0x3e00008  jr          $ra
    ctx->pc = 0x25B11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B11Cu;
        // 0x25b120: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B124u;
label_25b124:
    // 0x25b124: 0x28620015  slti        $v0, $v1, 0x15
    ctx->pc = 0x25b124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x25b128: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x25B128u;
    {
        const bool branch_taken_0x25b128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B128u;
        // 0x25b12c: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b128) {
            ctx->pc = 0x25B110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25b110;
        }
    }
    ctx->pc = 0x25B130u;
    // 0x25b130: 0x3e00008  jr          $ra
    ctx->pc = 0x25B130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B130u;
        // 0x25b134: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B138u;
}
