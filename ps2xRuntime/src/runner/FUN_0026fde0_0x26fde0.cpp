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

// Function: FUN_0026fde0
// Address: 0x26fde0 - 0x26fe08
void FUN_0026fde0_0x26fde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026fde0_0x26fde0");
#endif

    switch (ctx->pc) {
        case 0x26fdf0u: goto label_26fdf0;
        default: break;
    }

    ctx->pc = 0x26fde0u;

    // 0x26fde0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26fde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26fde4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26fde4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26fde8: 0xc09bf6e  jal         func_26FDB8
    ctx->pc = 0x26FDE8u;
    SET_GPR_U32(ctx, 31, 0x26FDF0u);
    ctx->pc = 0x26FDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FDB8u, 0x26FDE8u, 0x26FDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FDF0u;
label_26fdf0:
    // 0x26fdf0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26FDF0u;
    {
        const bool branch_taken_0x26fdf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FDF0u;
        // 0x26fdf4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fdf0) {
            ctx->pc = 0x26FE00u;
            goto label_26fe00;
        }
    }
    ctx->pc = 0x26FDF8u;
    // 0x26fdf8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x26fdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x26fdfc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x26fdfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_26fe00:
    // 0x26fe00: 0x3e00008  jr          $ra
    ctx->pc = 0x26FE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FE00u;
        // 0x26fe04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26FE08u;
}
