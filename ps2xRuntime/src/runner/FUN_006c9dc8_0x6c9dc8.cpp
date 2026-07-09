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

// Function: FUN_006c9dc8
// Address: 0x6c9dc8 - 0x6c9e08
void FUN_006c9dc8_0x6c9dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c9dc8_0x6c9dc8");
#endif

    switch (ctx->pc) {
        case 0x6c9df8u: goto label_6c9df8;
        default: break;
    }

    ctx->pc = 0x6c9dc8u;

    // 0x6c9dc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c9dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c9dcc: 0x2c8200d3  sltiu       $v0, $a0, 0xD3
    ctx->pc = 0x6c9dccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)211) ? 1 : 0);
    // 0x6c9dd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c9dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c9dd4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C9DD4u;
    {
        const bool branch_taken_0x6c9dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9DD4u;
        // 0x6c9dd8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9dd4) {
            ctx->pc = 0x6C9DF8u;
            goto label_6c9df8;
        }
    }
    ctx->pc = 0x6C9DDCu;
    // 0x6c9ddc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c9ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c9de0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6c9de0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9de4: 0x24a578d0  addiu       $a1, $a1, 0x78D0
    ctx->pc = 0x6c9de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30928));
    // 0x6c9de8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c9de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9dec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c9decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9df0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C9DF0u;
    SET_GPR_U32(ctx, 31, 0x6C9DF8u);
    ctx->pc = 0x6C9DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9DF0u;
    // 0x6c9df4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C9DF0u, 0x6C9DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9DF8u;
label_6c9df8:
    // 0x6c9df8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6c9df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9dfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c9dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c9e00: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9E00u;
        // 0x6c9e04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9E08u;
}
