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

// Function: FUN_00489228
// Address: 0x489228 - 0x489254
void FUN_00489228_0x489228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489228_0x489228");
#endif

    switch (ctx->pc) {
        case 0x48923cu: goto label_48923c;
        case 0x489244u: goto label_489244;
        default: break;
    }

    ctx->pc = 0x489228u;

    // 0x489228: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48922c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x48922cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x489230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489234: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x489234u;
    SET_GPR_U32(ctx, 31, 0x48923Cu);
    ctx->pc = 0x489238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489234u;
    // 0x489238: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x489234u, 0x48923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48923Cu;
label_48923c:
    // 0x48923c: 0xc15e410  jal         func_579040
    ctx->pc = 0x48923Cu;
    SET_GPR_U32(ctx, 31, 0x489244u);
    ctx->pc = 0x489240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48923Cu;
    // 0x489240: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x579040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579040u, 0x48923Cu, 0x489244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489244u;
label_489244:
    // 0x489244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48924c: 0x3e00008  jr          $ra
    ctx->pc = 0x48924Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48924Cu;
        // 0x489250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48924Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489254u;
}
