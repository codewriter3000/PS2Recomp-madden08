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

// Function: FUN_0023fbc0
// Address: 0x23fbc0 - 0x23fbf0
void FUN_0023fbc0_0x23fbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023fbc0_0x23fbc0");
#endif

    switch (ctx->pc) {
        case 0x23fbd4u: goto label_23fbd4;
        case 0x23fbdcu: goto label_23fbdc;
        case 0x23fbe4u: goto label_23fbe4;
        default: break;
    }

    ctx->pc = 0x23fbc0u;

    // 0x23fbc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23fbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23fbc4: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23fbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23fbc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23fbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23fbcc: 0xc0790d2  jal         func_1E4348
    ctx->pc = 0x23FBCCu;
    SET_GPR_U32(ctx, 31, 0x23FBD4u);
    ctx->pc = 0x23FBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FBCCu;
    // 0x23fbd0: 0x2484f928  addiu       $a0, $a0, -0x6D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4348u, 0x23FBCCu, 0x23FBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FBD4u;
label_23fbd4:
    // 0x23fbd4: 0xc08fe4c  jal         func_23F930
    ctx->pc = 0x23FBD4u;
    SET_GPR_U32(ctx, 31, 0x23FBDCu);
    ctx->pc = 0x23F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F930u, 0x23FBD4u, 0x23FBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FBDCu;
label_23fbdc:
    // 0x23fbdc: 0xc0790d2  jal         func_1E4348
    ctx->pc = 0x23FBDCu;
    SET_GPR_U32(ctx, 31, 0x23FBE4u);
    ctx->pc = 0x23FBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FBDCu;
    // 0x23fbe0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4348u, 0x23FBDCu, 0x23FBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FBE4u;
label_23fbe4:
    // 0x23fbe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23fbe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fbe8: 0x3e00008  jr          $ra
    ctx->pc = 0x23FBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FBE8u;
        // 0x23fbec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FBF0u;
}
