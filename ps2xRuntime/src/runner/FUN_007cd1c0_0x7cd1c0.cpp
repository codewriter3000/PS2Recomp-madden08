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

// Function: FUN_007cd1c0
// Address: 0x7cd1c0 - 0x7cd1f8
void FUN_007cd1c0_0x7cd1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cd1c0_0x7cd1c0");
#endif

    switch (ctx->pc) {
        case 0x7cd1e8u: goto label_7cd1e8;
        default: break;
    }

    ctx->pc = 0x7cd1c0u;

    // 0x7cd1c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cd1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cd1c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd1c8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x7cd1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7cd1cc: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x7cd1ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7cd1d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7cd1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7cd1d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x7cd1d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7cd1d8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CD1D8u;
    {
        const bool branch_taken_0x7cd1d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CD1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD1D8u;
        // 0x7cd1dc: 0xa0820002  sb          $v0, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd1d8) {
            ctx->pc = 0x7CD1E8u;
            goto label_7cd1e8;
        }
    }
    ctx->pc = 0x7CD1E0u;
    // 0x7cd1e0: 0xc1f35c8  jal         func_7CD720
    ctx->pc = 0x7CD1E0u;
    SET_GPR_U32(ctx, 31, 0x7CD1E8u);
    ctx->pc = 0x7CD720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD720u, 0x7CD1E0u, 0x7CD1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD1E8u;
label_7cd1e8:
    // 0x7cd1e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd1ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7cd1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cd1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD1F0u;
        // 0x7cd1f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD1F8u;
}
