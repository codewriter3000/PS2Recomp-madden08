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

// Function: FUN_0048dfb8
// Address: 0x48dfb8 - 0x48e008
void FUN_0048dfb8_0x48dfb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048dfb8_0x48dfb8");
#endif

    switch (ctx->pc) {
        case 0x48dfd0u: goto label_48dfd0;
        case 0x48dfdcu: goto label_48dfdc;
        default: break;
    }

    ctx->pc = 0x48dfb8u;

    // 0x48dfb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48dfb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48dfbc: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x48dfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x48dfc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48dfc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48dfc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x48dfc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dfc8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x48DFC8u;
    SET_GPR_U32(ctx, 31, 0x48DFD0u);
    ctx->pc = 0x48DFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DFC8u;
    // 0x48dfcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x48DFC8u, 0x48DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DFD0u;
label_48dfd0:
    // 0x48dfd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x48dfd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dfd4: 0xc1237b2  jal         func_48DEC8
    ctx->pc = 0x48DFD4u;
    SET_GPR_U32(ctx, 31, 0x48DFDCu);
    ctx->pc = 0x48DFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DFD4u;
    // 0x48dfd8: 0xaf8289e4  sw          $v0, -0x761C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937060), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48DEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DEC8u, 0x48DFD4u, 0x48DFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DFDCu;
label_48dfdc:
    // 0x48dfdc: 0x8f8489e4  lw          $a0, -0x761C($gp)
    ctx->pc = 0x48dfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48dfe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48dfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48dfe4: 0xa082001e  sb          $v0, 0x1E($a0)
    ctx->pc = 0x48dfe4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 30), (uint8_t)GPR_U32(ctx, 2));
    // 0x48dfe8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x48dfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x48dfec: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x48dfecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x48dff0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x48DFF0u;
    {
        const bool branch_taken_0x48dff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DFF0u;
        // 0x48dff4: 0x8f8289e4  lw          $v0, -0x761C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48dff0) {
            ctx->pc = 0x48DFFCu;
            goto label_48dffc;
        }
    }
    ctx->pc = 0x48DFF8u;
    // 0x48dff8: 0xa040001e  sb          $zero, 0x1E($v0)
    ctx->pc = 0x48dff8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 30), (uint8_t)GPR_U32(ctx, 0));
label_48dffc:
    // 0x48dffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48dffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48e000: 0x3e00008  jr          $ra
    ctx->pc = 0x48E000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48E004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E000u;
        // 0x48e004: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E008u;
}
