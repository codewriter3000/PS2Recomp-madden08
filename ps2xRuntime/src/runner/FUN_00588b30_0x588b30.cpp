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

// Function: FUN_00588b30
// Address: 0x588b30 - 0x588b60
void FUN_00588b30_0x588b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00588b30_0x588b30");
#endif

    switch (ctx->pc) {
        case 0x588b54u: goto label_588b54;
        default: break;
    }

    ctx->pc = 0x588b30u;

    // 0x588b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x588b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x588b34: 0x24a50032  addiu       $a1, $a1, 0x32
    ctx->pc = 0x588b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 50));
    // 0x588b38: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x588b38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x588b3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x588b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x588b40: 0x2484d8f8  addiu       $a0, $a0, -0x2708
    ctx->pc = 0x588b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957304));
    // 0x588b44: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x588b44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x588b48: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x588b48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x588b4c: 0xc16202c  jal         func_5880B0
    ctx->pc = 0x588B4Cu;
    SET_GPR_U32(ctx, 31, 0x588B54u);
    ctx->pc = 0x588B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588B4Cu;
    // 0x588b50: 0x24070059  addiu       $a3, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5880B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5880B0u, 0x588B4Cu, 0x588B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588B54u;
label_588b54:
    // 0x588b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x588b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x588b58: 0x3e00008  jr          $ra
    ctx->pc = 0x588B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x588B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588B58u;
        // 0x588b5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x588B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588B60u;
}
