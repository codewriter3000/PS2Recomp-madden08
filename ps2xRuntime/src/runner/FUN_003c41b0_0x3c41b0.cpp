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

// Function: FUN_003c41b0
// Address: 0x3c41b0 - 0x3c4228
void FUN_003c41b0_0x3c41b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c41b0_0x3c41b0");
#endif

    switch (ctx->pc) {
        case 0x3c41d0u: goto label_3c41d0;
        case 0x3c41dcu: goto label_3c41dc;
        case 0x3c41f0u: goto label_3c41f0;
        case 0x3c41fcu: goto label_3c41fc;
        case 0x3c4204u: goto label_3c4204;
        case 0x3c4214u: goto label_3c4214;
        default: break;
    }

    ctx->pc = 0x3c41b0u;

    // 0x3c41b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c41b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c41b4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c41b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c41b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c41b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c41bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c41bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c41c0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3C41C0u;
    {
        const bool branch_taken_0x3c41c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C41C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C41C0u;
        // 0x3c41c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c41c0) {
            ctx->pc = 0x3C420Cu;
            goto label_3c420c;
        }
    }
    ctx->pc = 0x3C41C8u;
    // 0x3c41c8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C41C8u;
    SET_GPR_U32(ctx, 31, 0x3C41D0u);
    ctx->pc = 0x3C41CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C41C8u;
    // 0x3c41cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C41C8u, 0x3C41D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C41D0u;
label_3c41d0:
    // 0x3c41d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c41d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c41d4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C41D4u;
    SET_GPR_U32(ctx, 31, 0x3C41DCu);
    ctx->pc = 0x3C41D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C41D4u;
    // 0x3c41d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C41D4u, 0x3C41DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C41DCu;
label_3c41dc:
    // 0x3c41dc: 0x8f834ad4  lw          $v1, 0x4AD4($gp)
    ctx->pc = 0x3c41dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
    // 0x3c41e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c41e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c41e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c41e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c41e8: 0xc0f11c8  jal         func_3C4720
    ctx->pc = 0x3C41E8u;
    SET_GPR_U32(ctx, 31, 0x3C41F0u);
    ctx->pc = 0x3C41ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C41E8u;
    // 0x3c41ec: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4720u, 0x3C41E8u, 0x3C41F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C41F0u;
label_3c41f0:
    // 0x3c41f0: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3c41f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3c41f4: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3C41F4u;
    SET_GPR_U32(ctx, 31, 0x3C41FCu);
    ctx->pc = 0x3C41F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C41F4u;
    // 0x3c41f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C41F4u, 0x3C41FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C41FCu;
label_3c41fc:
    // 0x3c41fc: 0xc0f157c  jal         func_3C55F0
    ctx->pc = 0x3C41FCu;
    SET_GPR_U32(ctx, 31, 0x3C4204u);
    ctx->pc = 0x3C4200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C41FCu;
    // 0x3c4200: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C55F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C55F0u, 0x3C41FCu, 0x3C4204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4204u;
label_3c4204:
    // 0x3c4204: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C4204u;
    {
        const bool branch_taken_0x3c4204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4204u;
        // 0x3c4208: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4204) {
            ctx->pc = 0x3C4218u;
            goto label_3c4218;
        }
    }
    ctx->pc = 0x3C420Cu;
label_3c420c:
    // 0x3c420c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C420Cu;
    SET_GPR_U32(ctx, 31, 0x3C4214u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C420Cu, 0x3C4214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4214u;
label_3c4214:
    // 0x3c4214: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4218:
    // 0x3c4218: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c4218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c421c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c421cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c4220: 0x3e00008  jr          $ra
    ctx->pc = 0x3C4220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4220u;
        // 0x3c4224: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4228u;
}
