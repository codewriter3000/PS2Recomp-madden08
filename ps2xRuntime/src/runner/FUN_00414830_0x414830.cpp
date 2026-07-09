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

// Function: FUN_00414830
// Address: 0x414830 - 0x414870
void FUN_00414830_0x414830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00414830_0x414830");
#endif

    ctx->pc = 0x414830u;

    // 0x414830: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x414830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x414834: 0x94422fa0  lhu         $v0, 0x2FA0($v0)
    ctx->pc = 0x414834u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x912FA0u));
    // 0x414838: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x414838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41483c: 0x24633770  addiu       $v1, $v1, 0x3770
    ctx->pc = 0x41483cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14192));
    // 0x414840: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x414840u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x414844: 0x94e72fa0  lhu         $a3, 0x2FA0($a3)
    ctx->pc = 0x414844u;
    SET_GPR_U32(ctx, 7, (uint16_t)FAST_READ16(0x912FA0u));
    // 0x414848: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x414848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41484c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x41484cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x414850: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x414850u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x414854: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x414854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x414858: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x414858u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x41485c: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x41485cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x414860: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x414860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x414864: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x414864u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x414868: 0x3e00008  jr          $ra
    ctx->pc = 0x414868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414868u;
        // 0x41486c: 0xa7875830  sh          $a3, 0x5830($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 22576), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414870u;
}
