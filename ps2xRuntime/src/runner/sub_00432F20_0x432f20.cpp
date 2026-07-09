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

// Function: sub_00432F20
// Address: 0x432f20 - 0x432f68
void sub_00432F20_0x432f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00432F20_0x432f20");
#endif

    switch (ctx->pc) {
        case 0x432f40u: goto label_432f40;
        default: break;
    }

    ctx->pc = 0x432f20u;

    // 0x432f20: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x432F20u;
    {
        const bool branch_taken_0x432f20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x432F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432F20u;
        // 0x432f24: 0x2ca2000d  sltiu       $v0, $a1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x432f20) {
            ctx->pc = 0x432F5Cu;
            goto label_432f5c;
        }
    }
    ctx->pc = 0x432F28u;
    // 0x432f28: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x432F28u;
    {
        const bool branch_taken_0x432f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x432F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432F28u;
        // 0x432f2c: 0x24820020  addiu       $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432f28) {
            ctx->pc = 0x432F5Cu;
            goto label_432f5c;
        }
    }
    ctx->pc = 0x432F30u;
    // 0x432f30: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x432f30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x432f34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x432f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x432f38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432f3c: 0x0  nop
    ctx->pc = 0x432f3cu;
    // NOP
label_432f40:
    // 0x432f40: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x432f40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x432f44: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x432f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x432f48: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x432f48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x432f4c: 0x0  nop
    ctx->pc = 0x432f4cu;
    // NOP
    // 0x432f50: 0x0  nop
    ctx->pc = 0x432f50u;
    // NOP
    // 0x432f54: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x432F54u;
    {
        const bool branch_taken_0x432f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x432F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432F54u;
        // 0x432f58: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432f54) {
            ctx->pc = 0x432F40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_432f40;
        }
    }
    ctx->pc = 0x432F5Cu;
label_432f5c:
    // 0x432f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x432F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432F64u;
    // 0x432f64: 0x0  nop
    ctx->pc = 0x432f64u;
    // NOP
}
