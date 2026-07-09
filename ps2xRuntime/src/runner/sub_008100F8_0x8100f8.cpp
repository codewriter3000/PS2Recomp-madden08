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

// Function: sub_008100F8
// Address: 0x8100f8 - 0x810140
void sub_008100F8_0x8100f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008100F8_0x8100f8");
#endif

    switch (ctx->pc) {
        case 0x810118u: goto label_810118;
        default: break;
    }

    ctx->pc = 0x8100f8u;

    // 0x8100f8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8100f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8100fc: 0x3442d000  ori         $v0, $v0, 0xD000
    ctx->pc = 0x8100fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x810100: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x810100u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x810104: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x810104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x810108: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x810108u;
    {
        const bool branch_taken_0x810108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x81010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810108u;
        // 0x81010c: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810108) {
            ctx->pc = 0x810134u;
            goto label_810134;
        }
    }
    ctx->pc = 0x810110u;
    // 0x810110: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x810110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
    // 0x810114: 0x0  nop
    ctx->pc = 0x810114u;
    // NOP
label_810118:
    // 0x810118: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x810118u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x81011c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x81011cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x810120: 0x0  nop
    ctx->pc = 0x810120u;
    // NOP
    // 0x810124: 0x0  nop
    ctx->pc = 0x810124u;
    // NOP
    // 0x810128: 0x0  nop
    ctx->pc = 0x810128u;
    // NOP
    // 0x81012c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81012Cu;
    {
        const bool branch_taken_0x81012c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x81012c) {
            ctx->pc = 0x810118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_810118;
        }
    }
    ctx->pc = 0x810134u;
label_810134:
    // 0x810134: 0x3e00008  jr          $ra
    ctx->pc = 0x810134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x810134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81013Cu;
    // 0x81013c: 0x0  nop
    ctx->pc = 0x81013cu;
    // NOP
}
