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

// Function: FUN_007de190
// Address: 0x7de190 - 0x7de1d0
void FUN_007de190_0x7de190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007de190_0x7de190");
#endif

    ctx->pc = 0x7de190u;

    // 0x7de190: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x7de190u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7de194: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DE194u;
    {
        const bool branch_taken_0x7de194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DE198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE194u;
        // 0x7de198: 0xc4102b  sltu        $v0, $a2, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de194) {
            ctx->pc = 0x7DE1B0u;
            goto label_7de1b0;
        }
    }
    ctx->pc = 0x7DE19Cu;
    // 0x7de19c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7DE19Cu;
    {
        const bool branch_taken_0x7de19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DE1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE19Cu;
        // 0x7de1a0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de19c) {
            ctx->pc = 0x7DE1A8u;
            goto label_7de1a8;
        }
    }
    ctx->pc = 0x7DE1A4u;
    // 0x7de1a4: 0xc5182b  sltu        $v1, $a2, $a1
    ctx->pc = 0x7de1a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_7de1a8:
    // 0x7de1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE1A8u;
        // 0x7de1ac: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE1B0u;
label_7de1b0:
    // 0x7de1b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DE1B0u;
    {
        const bool branch_taken_0x7de1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE1B0u;
        // 0x7de1b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de1b0) {
            ctx->pc = 0x7DE1C4u;
            goto label_7de1c4;
        }
    }
    ctx->pc = 0x7DE1B8u;
    // 0x7de1b8: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x7de1b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7de1bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7DE1BCu;
    {
        const bool branch_taken_0x7de1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7de1bc) {
            ctx->pc = 0x7DE1C8u;
            goto label_7de1c8;
        }
    }
    ctx->pc = 0x7DE1C4u;
label_7de1c4:
    // 0x7de1c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7de1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7de1c8:
    // 0x7de1c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE1C8u;
        // 0x7de1cc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE1D0u;
}
