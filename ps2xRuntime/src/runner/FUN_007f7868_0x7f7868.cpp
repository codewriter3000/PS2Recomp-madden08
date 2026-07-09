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

// Function: FUN_007f7868
// Address: 0x7f7868 - 0x7f78e4
void FUN_007f7868_0x7f7868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f7868_0x7f7868");
#endif

    switch (ctx->pc) {
        case 0x7f78a8u: goto label_7f78a8;
        default: break;
    }

    ctx->pc = 0x7f7868u;

    // 0x7f7868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f7868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f786c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x7f786cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7870: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f7870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f7874: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x7f7874u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7878: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f7878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f787c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f787cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f7884: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f7884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7888: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7888u;
    {
        const bool branch_taken_0x7f7888 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7F788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7888u;
        // 0x7f788c: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7888) {
            ctx->pc = 0x7F7898u;
            goto label_7f7898;
        }
    }
    ctx->pc = 0x7F7890u;
    // 0x7f7890: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7F7890u;
    {
        const bool branch_taken_0x7f7890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7890u;
        // 0x7f7894: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7890) {
            ctx->pc = 0x7F78D0u;
            goto label_7f78d0;
        }
    }
    ctx->pc = 0x7F7898u;
label_7f7898:
    // 0x7f7898: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7f7898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f789c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x7f789cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f78a0: 0xc1edf44  jal         func_7B7D10
    ctx->pc = 0x7F78A0u;
    SET_GPR_U32(ctx, 31, 0x7F78A8u);
    ctx->pc = 0x7F78A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F78A0u;
    // 0x7f78a4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7D10u, 0x7F78A0u, 0x7F78A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F78A8u;
label_7f78a8:
    // 0x7f78a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f78a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f78ac: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F78ACu;
    {
        const bool branch_taken_0x7f78ac = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7F78B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F78ACu;
        // 0x7f78b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f78ac) {
            ctx->pc = 0x7F78C8u;
            goto label_7f78c8;
        }
    }
    ctx->pc = 0x7F78B4u;
    // 0x7f78b4: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x7f78b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x7f78b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7f78b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f78bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7f78bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7f78c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F78C0u;
    {
        const bool branch_taken_0x7f78c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F78C0u;
        // 0x7f78c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f78c0) {
            ctx->pc = 0x7F78D0u;
            goto label_7f78d0;
        }
    }
    ctx->pc = 0x7F78C8u;
label_7f78c8:
    // 0x7f78c8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7f78c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x7f78cc: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7f78ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_7f78d0:
    // 0x7f78d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f78d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f78d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f78d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f78d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f78d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f78dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F78DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F78E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F78DCu;
        // 0x7f78e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F78DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F78E4u;
}
