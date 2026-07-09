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

// Function: FUN_00492600
// Address: 0x492600 - 0x492648
void FUN_00492600_0x492600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00492600_0x492600");
#endif

    ctx->pc = 0x492600u;

    // 0x492600: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x492600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x492604: 0x74880  sll         $t1, $a3, 2
    ctx->pc = 0x492604u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x492608: 0x24429e28  addiu       $v0, $v0, -0x61D8
    ctx->pc = 0x492608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942248));
    // 0x49260c: 0x24080190  addiu       $t0, $zero, 0x190
    ctx->pc = 0x49260cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x492610: 0x1224821  addu        $t1, $t1, $v0
    ctx->pc = 0x492610u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x492614: 0xe83818  mult        $a3, $a3, $t0
    ctx->pc = 0x492614u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x492618: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x492618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x49261c: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x49261cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x492620: 0x25084e78  addiu       $t0, $t0, 0x4E78
    ctx->pc = 0x492620u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 20088));
    // 0x492624: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x492624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x492628: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x492628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x49262c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x49262cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x492630: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x492630u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
    // 0x492634: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x492634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x492638: 0xa4460006  sh          $a2, 0x6($v0)
    ctx->pc = 0x492638u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x49263c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x49263cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x492640: 0x3e00008  jr          $ra
    ctx->pc = 0x492640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x492644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492640u;
        // 0x492644: 0xa4450004  sh          $a1, 0x4($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x492648u;
}
