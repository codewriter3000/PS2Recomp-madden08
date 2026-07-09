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

// Function: sub_006A1DD8
// Address: 0x6a1dd8 - 0x6a1e18
void sub_006A1DD8_0x6a1dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A1DD8_0x6a1dd8");
#endif

    switch (ctx->pc) {
        case 0x6a1de8u: goto label_6a1de8;
        case 0x6a1df0u: goto label_6a1df0;
        case 0x6a1e04u: goto label_6a1e04;
        default: break;
    }

    ctx->pc = 0x6a1dd8u;

    // 0x6a1dd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a1dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a1ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a1ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a1de0: 0xc11c5c4  jal         func_471710
    ctx->pc = 0x6A1DE0u;
    SET_GPR_U32(ctx, 31, 0x6A1DE8u);
    ctx->pc = 0x6A1DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1DE0u;
    // 0x6a1de4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471710u, 0x6A1DE0u, 0x6A1DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1DE8u;
label_6a1de8:
    // 0x6a1de8: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x6A1DE8u;
    SET_GPR_U32(ctx, 31, 0x6A1DF0u);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x6A1DE8u, 0x6A1DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1DF0u;
label_6a1df0:
    // 0x6a1df0: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x6a1df0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6a1df4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A1DF4u;
    {
        const bool branch_taken_0x6a1df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1DF4u;
        // 0x6a1df8: 0xa382b3a8  sb          $v0, -0x4C58($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947752), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1df4) {
            ctx->pc = 0x6A1E08u;
            goto label_6a1e08;
        }
    }
    ctx->pc = 0x6A1DFCu;
    // 0x6a1dfc: 0xc11c9de  jal         func_472778
    ctx->pc = 0x6A1DFCu;
    SET_GPR_U32(ctx, 31, 0x6A1E04u);
    ctx->pc = 0x472778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472778u, 0x6A1DFCu, 0x6A1E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1E04u;
label_6a1e04:
    // 0x6a1e04: 0xaf82b3a4  sw          $v0, -0x4C5C($gp)
    ctx->pc = 0x6a1e04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947748), GPR_U32(ctx, 2));
label_6a1e08:
    // 0x6a1e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a1e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a1e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1E0Cu;
        // 0x6a1e10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A1E14u;
    // 0x6a1e14: 0x0  nop
    ctx->pc = 0x6a1e14u;
    // NOP
}
