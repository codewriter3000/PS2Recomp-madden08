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

// Function: FUN_003333f0
// Address: 0x3333f0 - 0x333428
void FUN_003333f0_0x3333f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003333f0_0x3333f0");
#endif

    switch (ctx->pc) {
        case 0x333414u: goto label_333414;
        default: break;
    }

    ctx->pc = 0x3333f0u;

    // 0x3333f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3333f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3333f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3333f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3333f8: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3333f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x3333fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3333fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x333400: 0x8e04301c  lw          $a0, 0x301C($s0)
    ctx->pc = 0x333400u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x89301Cu));
    // 0x333404: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x333404u;
    {
        const bool branch_taken_0x333404 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x333404) {
            ctx->pc = 0x333408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333404u;
            // 0x333408: 0xae00301c  sw          $zero, 0x301C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12316), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333418u;
            goto label_333418;
        }
    }
    ctx->pc = 0x33340Cu;
    // 0x33340c: 0xc0ccd28  jal         func_3334A0
    ctx->pc = 0x33340Cu;
    SET_GPR_U32(ctx, 31, 0x333414u);
    ctx->pc = 0x333410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33340Cu;
    // 0x333410: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3334A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3334A0u, 0x33340Cu, 0x333414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333414u;
label_333414:
    // 0x333414: 0xae00301c  sw          $zero, 0x301C($s0)
    ctx->pc = 0x333414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12316), GPR_U32(ctx, 0));
label_333418:
    // 0x333418: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x333418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33341c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33341cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x333420: 0x3e00008  jr          $ra
    ctx->pc = 0x333420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333420u;
        // 0x333424: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333428u;
}
