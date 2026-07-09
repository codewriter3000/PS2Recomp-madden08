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

// Function: FUN_0018d0a0
// Address: 0x18d0a0 - 0x18d0d8
void FUN_0018d0a0_0x18d0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018d0a0_0x18d0a0");
#endif

    switch (ctx->pc) {
        case 0x18d0c0u: goto label_18d0c0;
        default: break;
    }

    ctx->pc = 0x18d0a0u;

    // 0x18d0a0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x18d0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x18d0a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18d0a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18d0a8: 0x8c622c30  lw          $v0, 0x2C30($v1)
    ctx->pc = 0x18d0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x882C30u));
    // 0x18d0ac: 0x24642c30  addiu       $a0, $v1, 0x2C30
    ctx->pc = 0x18d0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 11312));
    // 0x18d0b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D0B0u;
    {
        const bool branch_taken_0x18d0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0B0u;
        // 0x18d0b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d0b0) {
            ctx->pc = 0x18D0C0u;
            goto label_18d0c0;
        }
    }
    ctx->pc = 0x18D0B8u;
    // 0x18d0b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x18D0B8u;
    SET_GPR_U32(ctx, 31, 0x18D0C0u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x18D0B8u, 0x18D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D0C0u;
label_18d0c0:
    // 0x18d0c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x18d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x18d0c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18d0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d0c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x18d0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x18d0cc: 0xaf82d688  sw          $v0, -0x2978($gp)
    ctx->pc = 0x18d0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956680), GPR_U32(ctx, 2));
    // 0x18d0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x18D0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0D0u;
        // 0x18d0d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D0D8u;
}
