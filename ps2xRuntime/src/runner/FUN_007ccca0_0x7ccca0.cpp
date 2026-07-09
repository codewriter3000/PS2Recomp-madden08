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

// Function: FUN_007ccca0
// Address: 0x7ccca0 - 0x7ccce0
void FUN_007ccca0_0x7ccca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ccca0_0x7ccca0");
#endif

    ctx->pc = 0x7ccca0u;

    // 0x7ccca0: 0x30a203ff  andi        $v0, $a1, 0x3FF
    ctx->pc = 0x7ccca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1023);
    // 0x7ccca4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7CCCA4u;
    {
        const bool branch_taken_0x7ccca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CCCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCCA4u;
        // 0x7ccca8: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ccca4) {
            ctx->pc = 0x7CCCC8u;
            goto label_7cccc8;
        }
    }
    ctx->pc = 0x7CCCACu;
    // 0x7cccac: 0x24a203ff  addiu       $v0, $a1, 0x3FF
    ctx->pc = 0x7cccacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1023));
    // 0x7cccb0: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x7cccb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7cccb4: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x7cccb4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x7cccb8: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x7cccb8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x7cccbc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7cccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7cccc0: 0x3e00008  jr          $ra
    ctx->pc = 0x7CCCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CCCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCCC0u;
        // 0x7cccc4: 0x21280  sll         $v0, $v0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CCCC8u;
label_7cccc8:
    // 0x7cccc8: 0x24a203ff  addiu       $v0, $a1, 0x3FF
    ctx->pc = 0x7cccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1023));
    // 0x7ccccc: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x7cccccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7cccd0: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x7cccd0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x7cccd4: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x7cccd4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x7cccd8: 0x3e00008  jr          $ra
    ctx->pc = 0x7CCCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CCCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCCD8u;
        // 0x7cccdc: 0x21280  sll         $v0, $v0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCCD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CCCE0u;
}
