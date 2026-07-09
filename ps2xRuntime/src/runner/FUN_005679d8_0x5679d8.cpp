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

// Function: FUN_005679d8
// Address: 0x5679d8 - 0x567a08
void FUN_005679d8_0x5679d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005679d8_0x5679d8");
#endif

    switch (ctx->pc) {
        case 0x5679ecu: goto label_5679ec;
        case 0x5679fcu: goto label_5679fc;
        default: break;
    }

    ctx->pc = 0x5679d8u;

    // 0x5679d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5679d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5679dc: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5679dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5679e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5679e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5679e4: 0xc149318  jal         func_524C60
    ctx->pc = 0x5679E4u;
    SET_GPR_U32(ctx, 31, 0x5679ECu);
    ctx->pc = 0x5679E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5679E4u;
    // 0x5679e8: 0x8c44024c  lw          $a0, 0x24C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524C60u, 0x5679E4u, 0x5679ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5679ECu;
label_5679ec:
    // 0x5679ec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5679ECu;
    {
        const bool branch_taken_0x5679ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5679F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5679ECu;
        // 0x5679f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5679ec) {
            ctx->pc = 0x567A00u;
            goto label_567a00;
        }
    }
    ctx->pc = 0x5679F4u;
    // 0x5679f4: 0xc159e46  jal         func_567918
    ctx->pc = 0x5679F4u;
    SET_GPR_U32(ctx, 31, 0x5679FCu);
    ctx->pc = 0x567918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567918u, 0x5679F4u, 0x5679FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5679FCu;
label_5679fc:
    // 0x5679fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5679fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_567a00:
    // 0x567a00: 0x3e00008  jr          $ra
    ctx->pc = 0x567A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x567A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567A00u;
        // 0x567a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x567A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x567A08u;
}
