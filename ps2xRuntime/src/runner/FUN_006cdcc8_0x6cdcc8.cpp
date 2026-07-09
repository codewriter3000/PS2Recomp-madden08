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

// Function: FUN_006cdcc8
// Address: 0x6cdcc8 - 0x6cdcf8
void FUN_006cdcc8_0x6cdcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cdcc8_0x6cdcc8");
#endif

    switch (ctx->pc) {
        case 0x6cdce8u: goto label_6cdce8;
        default: break;
    }

    ctx->pc = 0x6cdcc8u;

    // 0x6cdcc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cdcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cdccc: 0x9382beb0  lbu         $v0, -0x4150($gp)
    ctx->pc = 0x6cdcccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950576)));
    // 0x6cdcd0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CDCD0u;
    {
        const bool branch_taken_0x6cdcd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CDCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDCD0u;
        // 0x6cdcd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cdcd0) {
            ctx->pc = 0x6CDCE8u;
            goto label_6cdce8;
        }
    }
    ctx->pc = 0x6CDCD8u;
    // 0x6cdcd8: 0x3c055047  lui         $a1, 0x5047
    ctx->pc = 0x6cdcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20551 << 16));
    // 0x6cdcdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cdcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdce0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6CDCE0u;
    SET_GPR_U32(ctx, 31, 0x6CDCE8u);
    ctx->pc = 0x6CDCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDCE0u;
    // 0x6cdce4: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6CDCE0u, 0x6CDCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDCE8u;
label_6cdce8:
    // 0x6cdce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cdce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cdcec: 0xa380beb0  sb          $zero, -0x4150($gp)
    ctx->pc = 0x6cdcecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950576), (uint8_t)GPR_U32(ctx, 0));
    // 0x6cdcf0: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDCF0u;
        // 0x6cdcf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDCF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDCF8u;
}
