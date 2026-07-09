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

// Function: FUN_00409808
// Address: 0x409808 - 0x409860
void FUN_00409808_0x409808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00409808_0x409808");
#endif

    switch (ctx->pc) {
        case 0x409828u: goto label_409828;
        case 0x409840u: goto label_409840;
        default: break;
    }

    ctx->pc = 0x409808u;

    // 0x409808: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x409808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x40980c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x40980cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x409810: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x409810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x409814: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x409814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x409818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40981c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x40981cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409820: 0xc102794  jal         func_409E50
    ctx->pc = 0x409820u;
    SET_GPR_U32(ctx, 31, 0x409828u);
    ctx->pc = 0x409824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409820u;
    // 0x409824: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409E50u, 0x409820u, 0x409828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409828u;
label_409828:
    // 0x409828: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x409828u;
    {
        const bool branch_taken_0x409828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409828u;
        // 0x40982c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409828) {
            ctx->pc = 0x409848u;
            goto label_409848;
        }
    }
    ctx->pc = 0x409830u;
    // 0x409830: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x409830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x409834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x409834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409838: 0xc1025ee  jal         func_4097B8
    ctx->pc = 0x409838u;
    SET_GPR_U32(ctx, 31, 0x409840u);
    ctx->pc = 0x40983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409838u;
    // 0x40983c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4097B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4097B8u, 0x409838u, 0x409840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409840u;
label_409840:
    // 0x409840: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x409840u;
    {
        const bool branch_taken_0x409840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x409844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409840u;
        // 0x409844: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409840) {
            ctx->pc = 0x40984Cu;
            goto label_40984c;
        }
    }
    ctx->pc = 0x409848u;
label_409848:
    // 0x409848: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x409848u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40984c:
    // 0x40984c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x40984cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x409850: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x409850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x409854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x409854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x409858: 0x3e00008  jr          $ra
    ctx->pc = 0x409858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409858u;
        // 0x40985c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409860u;
}
