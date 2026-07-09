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

// Function: sub_005E6820
// Address: 0x5e6820 - 0x5e6860
void sub_005E6820_0x5e6820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E6820_0x5e6820");
#endif

    switch (ctx->pc) {
        case 0x5e6854u: goto label_5e6854;
        default: break;
    }

    ctx->pc = 0x5e6820u;

label_5e6820:
    // 0x5e6820: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5e6820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5e6824: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E6824u;
    {
        const bool branch_taken_0x5e6824 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e6824) {
            ctx->pc = 0x5E6838u;
            goto label_5e6838;
        }
    }
    ctx->pc = 0x5E682Cu;
    // 0x5e682c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5E682Cu;
    {
        const bool branch_taken_0x5e682c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E682Cu;
        // 0x5e6830: 0x24020fc0  addiu       $v0, $zero, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e682c) {
            ctx->pc = 0x5E6838u;
            goto label_5e6838;
        }
    }
    ctx->pc = 0x5E6834u;
    // 0x5e6834: 0xaf8250e4  sw          $v0, 0x50E4($gp)
    ctx->pc = 0x5e6834u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20708), GPR_U32(ctx, 2));
label_5e6838:
    // 0x5e6838: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6840u;
    // 0x5e6840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e6840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e6844: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e6844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e6848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e684c: 0xc179a08  jal         func_5E6820
    ctx->pc = 0x5E684Cu;
    SET_GPR_U32(ctx, 31, 0x5E6854u);
    ctx->pc = 0x5E6850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E684Cu;
    // 0x5e6850: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6820u;
    goto label_5e6820;
    ctx->pc = 0x5E6854u;
label_5e6854:
    // 0x5e6854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6858: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6858u;
        // 0x5e685c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6860u;
}
