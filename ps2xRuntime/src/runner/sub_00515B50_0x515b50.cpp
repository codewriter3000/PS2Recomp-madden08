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

// Function: sub_00515B50
// Address: 0x515b50 - 0x515b80
void sub_00515B50_0x515b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00515B50_0x515b50");
#endif

    ctx->pc = 0x515b50u;

    // 0x515b50: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x515b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515b54: 0x8cc2031c  lw          $v0, 0x31C($a2)
    ctx->pc = 0x515b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x515b58: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x515b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x515b5c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x515b5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x515b60: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x515B60u;
    {
        const bool branch_taken_0x515b60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x515B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515B60u;
        // 0x515b64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515b60) {
            ctx->pc = 0x515B74u;
            goto label_515b74;
        }
    }
    ctx->pc = 0x515B68u;
    // 0x515b68: 0x90c20178  lbu         $v0, 0x178($a2)
    ctx->pc = 0x515b68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 376)));
    // 0x515b6c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x515b6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x515b70: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x515b70u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_515b74:
    // 0x515b74: 0x3e00008  jr          $ra
    ctx->pc = 0x515B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x515B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515B74u;
        // 0x515b78: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x515B7Cu;
    // 0x515b7c: 0x0  nop
    ctx->pc = 0x515b7cu;
    // NOP
}
