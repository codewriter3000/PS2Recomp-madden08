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

// Function: FUN_002651a0
// Address: 0x2651a0 - 0x2651d0
void FUN_002651a0_0x2651a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002651a0_0x2651a0");
#endif

    switch (ctx->pc) {
        case 0x2651b0u: goto label_2651b0;
        default: break;
    }

    ctx->pc = 0x2651a0u;

    // 0x2651a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2651a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2651a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2651a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2651a8: 0xc18ee28  jal         func_63B8A0
    ctx->pc = 0x2651A8u;
    SET_GPR_U32(ctx, 31, 0x2651B0u);
    ctx->pc = 0x2651ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2651A8u;
    // 0x2651ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B8A0u, 0x2651A8u, 0x2651B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2651B0u;
label_2651b0:
    // 0x2651b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2651b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2651b4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2651b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2651b8: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2651B8u;
    {
        const bool branch_taken_0x2651b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2651b8) {
            ctx->pc = 0x2651BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2651B8u;
            // 0x2651bc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2651C0u;
            goto label_2651c0;
        }
    }
    ctx->pc = 0x2651C0u;
label_2651c0:
    // 0x2651c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2651c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2651c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2651c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2651c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2651C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2651CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651C8u;
        // 0x2651cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2651C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2651D0u;
}
