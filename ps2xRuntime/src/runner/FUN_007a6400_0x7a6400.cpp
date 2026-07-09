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

// Function: FUN_007a6400
// Address: 0x7a6400 - 0x7a6440
void FUN_007a6400_0x7a6400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a6400_0x7a6400");
#endif

    switch (ctx->pc) {
        case 0x7a6418u: goto label_7a6418;
        default: break;
    }

    ctx->pc = 0x7a6400u;

    // 0x7a6400: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7a6400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7a6404: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7a6404u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6408: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x7a6408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a640c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x7A640Cu;
    {
        const bool branch_taken_0x7a640c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A640Cu;
        // 0x7a6410: 0x24440004  addiu       $a0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a640c) {
            ctx->pc = 0x7A6438u;
            goto label_7a6438;
        }
    }
    ctx->pc = 0x7A6414u;
    // 0x7a6414: 0x0  nop
    ctx->pc = 0x7a6414u;
    // NOP
label_7a6418:
    // 0x7a6418: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7a6418u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a641c: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A641Cu;
    {
        const bool branch_taken_0x7a641c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7a641c) {
            ctx->pc = 0x7A6420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A641Cu;
            // 0x7a6420: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A642Cu;
            goto label_7a642c;
        }
    }
    ctx->pc = 0x7A6424u;
    // 0x7a6424: 0x3e00008  jr          $ra
    ctx->pc = 0x7A6424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A6428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6424u;
        // 0x7a6428: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A6424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A642Cu;
label_7a642c:
    // 0x7a642c: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x7a642cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7a6430: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7A6430u;
    {
        const bool branch_taken_0x7a6430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A6434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6430u;
        // 0x7a6434: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6430) {
            ctx->pc = 0x7A6418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a6418;
        }
    }
    ctx->pc = 0x7A6438u;
label_7a6438:
    // 0x7a6438: 0x3e00008  jr          $ra
    ctx->pc = 0x7A6438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6438u;
        // 0x7a643c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A6438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A6440u;
}
