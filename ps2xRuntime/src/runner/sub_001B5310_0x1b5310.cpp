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

// Function: sub_001B5310
// Address: 0x1b5310 - 0x1b5340
void sub_001B5310_0x1b5310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5310_0x1b5310");
#endif

    ctx->pc = 0x1b5310u;

    // 0x1b5310: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b5310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b5314: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1b5314u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b5318: 0x8c46f014  lw          $a2, -0xFEC($v0)
    ctx->pc = 0x1b5318u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x93F014u));
    // 0x1b531c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1b531cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b5320: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1b5320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1b5324: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1b5324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b5328: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b5328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b532c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b532cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b5330: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x1b5330u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5334: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5334u;
        // 0x1b5338: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B533Cu;
    // 0x1b533c: 0x0  nop
    ctx->pc = 0x1b533cu;
    // NOP
}
