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

// Function: sub_007BBB10
// Address: 0x7bbb10 - 0x7bbb48
void sub_007BBB10_0x7bbb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BBB10_0x7bbb10");
#endif

    ctx->pc = 0x7bbb10u;

    // 0x7bbb10: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7bbb10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7bbb14: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7bbb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bbb18: 0x24420300  addiu       $v0, $v0, 0x300
    ctx->pc = 0x7bbb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 768));
    // 0x7bbb1c: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x7bbb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x7bbb20: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x7bbb20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x7bbb24: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7bbb24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bbb28: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x7bbb28u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7bbb2c: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x7bbb2cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x7bbb30: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x7bbb30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x7bbb34: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x7bbb34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x7bbb38: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7bbb38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x7bbb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BBB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBB3Cu;
        // 0x7bbb40: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBB44u;
    // 0x7bbb44: 0x0  nop
    ctx->pc = 0x7bbb44u;
    // NOP
}
