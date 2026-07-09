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

// Function: FUN_006f8c20
// Address: 0x6f8c20 - 0x6f8c70
void FUN_006f8c20_0x6f8c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f8c20_0x6f8c20");
#endif

    switch (ctx->pc) {
        case 0x6f8c60u: goto label_6f8c60;
        default: break;
    }

    ctx->pc = 0x6f8c20u;

    // 0x6f8c20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f8c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f8c24: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x6f8c24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x6f8c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8c2c: 0x24c68080  addiu       $a2, $a2, -0x7F80
    ctx->pc = 0x6f8c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934656));
    // 0x6f8c30: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6f8c30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8c34: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x6f8c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6f8c38: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x6f8c38u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938084u));
    // 0x6f8c3c: 0x24e40008  addiu       $a0, $a3, 0x8
    ctx->pc = 0x6f8c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x6f8c40: 0x24c6002c  addiu       $a2, $a2, 0x2C
    ctx->pc = 0x6f8c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 44));
    // 0x6f8c44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f8c44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6f8c48: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x6f8c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x6f8c4c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6f8c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f8c50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6f8c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6f8c54: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6f8c54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6f8c58: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6F8C58u;
    SET_GPR_U32(ctx, 31, 0x6F8C60u);
    ctx->pc = 0x6F8C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8C58u;
    // 0x6f8c5c: 0xa0e0000d  sb          $zero, 0xD($a3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 7), 13), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6F8C58u, 0x6F8C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8C60u;
label_6f8c60:
    // 0x6f8c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8c64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f8c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f8c68: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8C68u;
        // 0x6f8c6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8C70u;
}
