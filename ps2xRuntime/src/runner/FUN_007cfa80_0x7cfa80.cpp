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

// Function: FUN_007cfa80
// Address: 0x7cfa80 - 0x7cfad0
void FUN_007cfa80_0x7cfa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cfa80_0x7cfa80");
#endif

    switch (ctx->pc) {
        case 0x7cfa90u: goto label_7cfa90;
        default: break;
    }

    ctx->pc = 0x7cfa80u;

    // 0x7cfa80: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7cfa80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfa84: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x7cfa84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7cfa88: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x7CFA88u;
    {
        const bool branch_taken_0x7cfa88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CFA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFA88u;
        // 0x7cfa8c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfa88) {
            ctx->pc = 0x7CFAC8u;
            goto label_7cfac8;
        }
    }
    ctx->pc = 0x7CFA90u;
label_7cfa90:
    // 0x7cfa90: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CFA90u;
    {
        const bool branch_taken_0x7cfa90 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CFA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFA90u;
        // 0x7cfa94: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfa90) {
            ctx->pc = 0x7CFAA0u;
            goto label_7cfaa0;
        }
    }
    ctx->pc = 0x7CFA98u;
    // 0x7cfa98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7CFA98u;
    {
        const bool branch_taken_0x7cfa98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CFA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFA98u;
        // 0x7cfa9c: 0x25090001  addiu       $t1, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfa98) {
            ctx->pc = 0x7CFAACu;
            goto label_7cfaac;
        }
    }
    ctx->pc = 0x7CFAA0u;
label_7cfaa0:
    // 0x7cfaa0: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x7cfaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7cfaa4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x7cfaa4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfaa8: 0xc21823  subu        $v1, $a2, $v0
    ctx->pc = 0x7cfaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_7cfaac:
    // 0x7cfaac: 0x1481021  addu        $v0, $t2, $t0
    ctx->pc = 0x7cfaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x7cfab0: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x7cfab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7cfab4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7cfab4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7cfab8: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x7cfab8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfabc: 0x106102b  sltu        $v0, $t0, $a2
    ctx->pc = 0x7cfabcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7cfac0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7CFAC0u;
    {
        const bool branch_taken_0x7cfac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CFAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFAC0u;
        // 0x7cfac4: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfac0) {
            ctx->pc = 0x7CFA90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cfa90;
        }
    }
    ctx->pc = 0x7CFAC8u;
label_7cfac8:
    // 0x7cfac8: 0x3e00008  jr          $ra
    ctx->pc = 0x7CFAC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CFAC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CFAD0u;
}
