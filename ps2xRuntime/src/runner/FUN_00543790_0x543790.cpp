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

// Function: FUN_00543790
// Address: 0x543790 - 0x5437d8
void FUN_00543790_0x543790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00543790_0x543790");
#endif

    ctx->pc = 0x543790u;

    // 0x543790: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x543790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x543794: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x543794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x543798: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x543798u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x54379c: 0x2463cf50  addiu       $v1, $v1, -0x30B0
    ctx->pc = 0x54379cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954832));
    // 0x5437a0: 0x93ad0000  lbu         $t5, 0x0($sp)
    ctx->pc = 0x5437a0u;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5437a4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x5437a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5437a8: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x5437a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5437ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5437acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5437b0: 0xa04c0000  sb          $t4, 0x0($v0)
    ctx->pc = 0x5437b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x5437b4: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x5437b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x5437b8: 0xa04d0007  sb          $t5, 0x7($v0)
    ctx->pc = 0x5437b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 13));
    // 0x5437bc: 0xa0460001  sb          $a2, 0x1($v0)
    ctx->pc = 0x5437bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x5437c0: 0xa0470002  sb          $a3, 0x2($v0)
    ctx->pc = 0x5437c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x5437c4: 0xa0480003  sb          $t0, 0x3($v0)
    ctx->pc = 0x5437c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 8));
    // 0x5437c8: 0xa0490004  sb          $t1, 0x4($v0)
    ctx->pc = 0x5437c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x5437cc: 0xa04a0005  sb          $t2, 0x5($v0)
    ctx->pc = 0x5437ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 10));
    // 0x5437d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5437D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5437D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5437D0u;
        // 0x5437d4: 0xa04b0006  sb          $t3, 0x6($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5437D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5437D8u;
}
