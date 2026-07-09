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

// Function: FUN_006b0bc0
// Address: 0x6b0bc0 - 0x6b0be8
void FUN_006b0bc0_0x6b0bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b0bc0_0x6b0bc0");
#endif

    switch (ctx->pc) {
        case 0x6b0bdcu: goto label_6b0bdc;
        default: break;
    }

    ctx->pc = 0x6b0bc0u;

    // 0x6b0bc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b0bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b0bc4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6b0bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6b0bc8: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x6b0bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x6b0bcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b0bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b0bd0: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6b0bd0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6b0bd4: 0xc1ac2b8  jal         func_6B0AE0
    ctx->pc = 0x6B0BD4u;
    SET_GPR_U32(ctx, 31, 0x6B0BDCu);
    ctx->pc = 0x6B0BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0BD4u;
    // 0x6b0bd8: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B0AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0AE0u, 0x6B0BD4u, 0x6B0BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0BDCu;
label_6b0bdc:
    // 0x6b0bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b0bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b0be0: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B0BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0BE0u;
        // 0x6b0be4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B0BE8u;
}
