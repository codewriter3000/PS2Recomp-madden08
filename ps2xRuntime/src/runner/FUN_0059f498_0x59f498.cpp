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

// Function: FUN_0059f498
// Address: 0x59f498 - 0x59f4c0
void FUN_0059f498_0x59f498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059f498_0x59f498");
#endif

    switch (ctx->pc) {
        case 0x59f4a8u: goto label_59f4a8;
        default: break;
    }

    ctx->pc = 0x59f498u;

    // 0x59f498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59f498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59f49c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f4a0: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59F4A0u;
    SET_GPR_U32(ctx, 31, 0x59F4A8u);
    ctx->pc = 0x59F4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F4A0u;
    // 0x59f4a4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59F4A0u, 0x59F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F4A8u;
label_59f4a8:
    // 0x59f4a8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x59f4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59f4ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f4b0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x59f4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x59f4b4: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x59f4b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x59f4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x59F4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F4B8u;
        // 0x59f4bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F4C0u;
}
