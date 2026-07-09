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

// Function: sub_007B48D8
// Address: 0x7b48d8 - 0x7b4920
void sub_007B48D8_0x7b48d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B48D8_0x7b48d8");
#endif

    switch (ctx->pc) {
        case 0x7b48f8u: goto label_7b48f8;
        default: break;
    }

    ctx->pc = 0x7b48d8u;

    // 0x7b48d8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x7b48d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7b48dc: 0x8c840030  lw          $a0, 0x30($a0)
    ctx->pc = 0x7b48dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x7b48e0: 0x1044000c  beq         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x7B48E0u;
    {
        const bool branch_taken_0x7b48e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x7B48E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B48E0u;
        // 0x7b48e4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b48e0) {
            ctx->pc = 0x7B4914u;
            goto label_7b4914;
        }
    }
    ctx->pc = 0x7B48E8u;
    // 0x7b48e8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7b48e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7b48ec: 0x10440009  beq         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B48ECu;
    {
        const bool branch_taken_0x7b48ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x7b48ec) {
            ctx->pc = 0x7B4914u;
            goto label_7b4914;
        }
    }
    ctx->pc = 0x7B48F4u;
    // 0x7b48f4: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x7b48f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7b48f8:
    // 0x7b48f8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7b48f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7b48fc: 0x0  nop
    ctx->pc = 0x7b48fcu;
    // NOP
    // 0x7b4900: 0x0  nop
    ctx->pc = 0x7b4900u;
    // NOP
    // 0x7b4904: 0x0  nop
    ctx->pc = 0x7b4904u;
    // NOP
    // 0x7b4908: 0x0  nop
    ctx->pc = 0x7b4908u;
    // NOP
    // 0x7b490c: 0x5444fffa  bnel        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7B490Cu;
    {
        const bool branch_taken_0x7b490c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7b490c) {
            ctx->pc = 0x7B4910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B490Cu;
            // 0x7b4910: 0x8c63000c  lw          $v1, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B48F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b48f8;
        }
    }
    ctx->pc = 0x7B4914u;
label_7b4914:
    // 0x7b4914: 0x3e00008  jr          $ra
    ctx->pc = 0x7B4914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4914u;
        // 0x7b4918: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B491Cu;
    // 0x7b491c: 0x0  nop
    ctx->pc = 0x7b491cu;
    // NOP
}
