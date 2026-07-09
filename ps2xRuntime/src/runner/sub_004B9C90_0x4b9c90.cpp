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

// Function: sub_004B9C90
// Address: 0x4b9c90 - 0x4b9cd0
void sub_004B9C90_0x4b9c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B9C90_0x4b9c90");
#endif

    switch (ctx->pc) {
        case 0x4b9cc4u: goto label_4b9cc4;
        default: break;
    }

    ctx->pc = 0x4b9c90u;

label_4b9c90:
    // 0x4b9c90: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4b9c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4b9c94: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B9C94u;
    {
        const bool branch_taken_0x4b9c94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b9c94) {
            ctx->pc = 0x4B9CA8u;
            goto label_4b9ca8;
        }
    }
    ctx->pc = 0x4B9C9Cu;
    // 0x4b9c9c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4B9C9Cu;
    {
        const bool branch_taken_0x4b9c9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9C9Cu;
        // 0x4b9ca0: 0x24020fc0  addiu       $v0, $zero, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9c9c) {
            ctx->pc = 0x4B9CA8u;
            goto label_4b9ca8;
        }
    }
    ctx->pc = 0x4B9CA4u;
    // 0x4b9ca4: 0xaf824fb4  sw          $v0, 0x4FB4($gp)
    ctx->pc = 0x4b9ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20404), GPR_U32(ctx, 2));
label_4b9ca8:
    // 0x4b9ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x4B9CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9CB0u;
    // 0x4b9cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4b9cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4b9cb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4b9cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b9cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b9cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b9cbc: 0xc12e724  jal         func_4B9C90
    ctx->pc = 0x4B9CBCu;
    SET_GPR_U32(ctx, 31, 0x4B9CC4u);
    ctx->pc = 0x4B9CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9CBCu;
    // 0x4b9cc0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9C90u;
    goto label_4b9c90;
    ctx->pc = 0x4B9CC4u;
label_4b9cc4:
    // 0x4b9cc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b9cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b9cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x4B9CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B9CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9CC8u;
        // 0x4b9ccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9CD0u;
}
