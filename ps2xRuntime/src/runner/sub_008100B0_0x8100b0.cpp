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

// Function: sub_008100B0
// Address: 0x8100b0 - 0x8100f8
void sub_008100B0_0x8100b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008100B0_0x8100b0");
#endif

    switch (ctx->pc) {
        case 0x8100d0u: goto label_8100d0;
        default: break;
    }

    ctx->pc = 0x8100b0u;

    // 0x8100b0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8100b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8100b4: 0x3442d400  ori         $v0, $v0, 0xD400
    ctx->pc = 0x8100b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54272);
    // 0x8100b8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8100b8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x8100bc: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x8100bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x8100c0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x8100C0u;
    {
        const bool branch_taken_0x8100c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8100C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8100C0u;
        // 0x8100c4: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8100c0) {
            ctx->pc = 0x8100ECu;
            goto label_8100ec;
        }
    }
    ctx->pc = 0x8100C8u;
    // 0x8100c8: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x8100c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x8100cc: 0x0  nop
    ctx->pc = 0x8100ccu;
    // NOP
label_8100d0:
    // 0x8100d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8100d0u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x8100d4: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x8100d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x8100d8: 0x0  nop
    ctx->pc = 0x8100d8u;
    // NOP
    // 0x8100dc: 0x0  nop
    ctx->pc = 0x8100dcu;
    // NOP
    // 0x8100e0: 0x0  nop
    ctx->pc = 0x8100e0u;
    // NOP
    // 0x8100e4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8100E4u;
    {
        const bool branch_taken_0x8100e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8100e4) {
            ctx->pc = 0x8100D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8100d0;
        }
    }
    ctx->pc = 0x8100ECu;
label_8100ec:
    // 0x8100ec: 0x3e00008  jr          $ra
    ctx->pc = 0x8100ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8100ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8100F4u;
    // 0x8100f4: 0x0  nop
    ctx->pc = 0x8100f4u;
    // NOP
}
