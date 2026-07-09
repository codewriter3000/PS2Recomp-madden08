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

// Function: FUN_006f5b38
// Address: 0x6f5b38 - 0x6f5b68
void FUN_006f5b38_0x6f5b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f5b38_0x6f5b38");
#endif

    switch (ctx->pc) {
        case 0x6f5b54u: goto label_6f5b54;
        default: break;
    }

    ctx->pc = 0x6f5b38u;

    // 0x6f5b38: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x6f5b38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6f5b3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f5b3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f5b40: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6f5b40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6f5b44: 0x8c847df8  lw          $a0, 0x7DF8($a0)
    ctx->pc = 0x6f5b44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907DF8u));
    // 0x6f5b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f5b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f5b4c: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x6F5B4Cu;
    SET_GPR_U32(ctx, 31, 0x6F5B54u);
    ctx->pc = 0x6F5B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5B4Cu;
    // 0x6f5b50: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x6F5B4Cu, 0x6F5B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5B54u;
label_6f5b54:
    // 0x6f5b54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f5b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f5b58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f5b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f5b5c: 0xa382c74e  sb          $v0, -0x38B2($gp)
    ctx->pc = 0x6f5b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952782), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f5b60: 0x3e00008  jr          $ra
    ctx->pc = 0x6F5B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F5B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5B60u;
        // 0x6f5b64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F5B68u;
}
