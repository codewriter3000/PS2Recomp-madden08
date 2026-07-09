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

// Function: FUN_004659e0
// Address: 0x4659e0 - 0x465a08
void FUN_004659e0_0x4659e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004659e0_0x4659e0");
#endif

    switch (ctx->pc) {
        case 0x4659fcu: goto label_4659fc;
        default: break;
    }

    ctx->pc = 0x4659e0u;

    // 0x4659e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4659e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4659e4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x4659e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x4659e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4659e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4659ec: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x4659ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x4659f0: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x4659f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x4659f4: 0xc0faff8  jal         func_3EBFE0
    ctx->pc = 0x4659F4u;
    SET_GPR_U32(ctx, 31, 0x4659FCu);
    ctx->pc = 0x4659F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4659F4u;
    // 0x4659f8: 0x8c4400ac  lw          $a0, 0xAC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EBFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EBFE0u, 0x4659F4u, 0x4659FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4659FCu;
label_4659fc:
    // 0x4659fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4659fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x465a00: 0x3e00008  jr          $ra
    ctx->pc = 0x465A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A00u;
        // 0x465a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465A08u;
}
