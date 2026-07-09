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

// Function: FUN_003a27e8
// Address: 0x3a27e8 - 0x3a2814
void FUN_003a27e8_0x3a27e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a27e8_0x3a27e8");
#endif

    switch (ctx->pc) {
        case 0x3a2800u: goto label_3a2800;
        case 0x3a2808u: goto label_3a2808;
        default: break;
    }

    ctx->pc = 0x3a27e8u;

    // 0x3a27e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a27e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a27ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a27ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a27f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A27F0u;
    {
        const bool branch_taken_0x3a27f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A27F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A27F0u;
        // 0x3a27f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a27f0) {
            ctx->pc = 0x3A2800u;
            goto label_3a2800;
        }
    }
    ctx->pc = 0x3A27F8u;
    // 0x3a27f8: 0xc0e89c4  jal         func_3A2710
    ctx->pc = 0x3A27F8u;
    SET_GPR_U32(ctx, 31, 0x3A2800u);
    ctx->pc = 0x3A27FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A27F8u;
    // 0x3a27fc: 0x8f843f90  lw          $a0, 0x3F90($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A2710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A2710u, 0x3A27F8u, 0x3A2800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2800u;
label_3a2800:
    // 0x3a2800: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2800u;
    SET_GPR_U32(ctx, 31, 0x3A2808u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2800u, 0x3A2808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2808u;
label_3a2808:
    // 0x3a2808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a280c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A280Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A280Cu;
        // 0x3a2810: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A280Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2814u;
}
