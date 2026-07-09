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

// Function: sub_00490A18
// Address: 0x490a18 - 0x490a50
void sub_00490A18_0x490a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00490A18_0x490a18");
#endif

    switch (ctx->pc) {
        case 0x490a28u: goto label_490a28;
        default: break;
    }

    ctx->pc = 0x490a18u;

    // 0x490a18: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x490a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x490a1c: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x490A1Cu;
    {
        const bool branch_taken_0x490a1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x490A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490A1Cu;
        // 0x490a20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490a1c) {
            ctx->pc = 0x490A44u;
            goto label_490a44;
        }
    }
    ctx->pc = 0x490A24u;
    // 0x490a24: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x490a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_490a28:
    // 0x490a28: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x490a28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x490a2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x490A2Cu;
    {
        const bool branch_taken_0x490a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x490A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490A2Cu;
        // 0x490a30: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490a2c) {
            ctx->pc = 0x490A44u;
            goto label_490a44;
        }
    }
    ctx->pc = 0x490A34u;
    // 0x490a34: 0x0  nop
    ctx->pc = 0x490a34u;
    // NOP
    // 0x490a38: 0x0  nop
    ctx->pc = 0x490a38u;
    // NOP
    // 0x490a3c: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x490A3Cu;
    {
        const bool branch_taken_0x490a3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x490A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490A3Cu;
        // 0x490a40: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490a3c) {
            ctx->pc = 0x490A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490a28;
        }
    }
    ctx->pc = 0x490A44u;
label_490a44:
    // 0x490a44: 0x3e00008  jr          $ra
    ctx->pc = 0x490A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490A44u;
        // 0x490a48: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490A4Cu;
    // 0x490a4c: 0x0  nop
    ctx->pc = 0x490a4cu;
    // NOP
}
