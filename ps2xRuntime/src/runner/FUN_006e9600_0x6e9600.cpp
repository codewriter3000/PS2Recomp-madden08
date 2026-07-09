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

// Function: FUN_006e9600
// Address: 0x6e9600 - 0x6e9630
void FUN_006e9600_0x6e9600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e9600_0x6e9600");
#endif

    switch (ctx->pc) {
        case 0x6e9614u: goto label_6e9614;
        default: break;
    }

    ctx->pc = 0x6e9600u;

    // 0x6e9600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e9600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e9604: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e9604u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e9608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e9608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e960c: 0xc1b9a3e  jal         func_6E68F8
    ctx->pc = 0x6E960Cu;
    SET_GPR_U32(ctx, 31, 0x6E9614u);
    ctx->pc = 0x6E9610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E960Cu;
    // 0x6e9610: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E68F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68F8u, 0x6E960Cu, 0x6E9614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9614u;
label_6e9614:
    // 0x6e9614: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6e9614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6e9618: 0x8f82c644  lw          $v0, -0x39BC($gp)
    ctx->pc = 0x6e9618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952516)));
    // 0x6e961c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6e961cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6e9620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e9620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e9624: 0xaf83c644  sw          $v1, -0x39BC($gp)
    ctx->pc = 0x6e9624u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952516), GPR_U32(ctx, 3));
    // 0x6e9628: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9628u;
        // 0x6e962c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9630u;
}
