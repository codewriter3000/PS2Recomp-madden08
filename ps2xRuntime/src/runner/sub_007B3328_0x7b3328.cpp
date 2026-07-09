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

// Function: sub_007B3328
// Address: 0x7b3328 - 0x7b3390
void sub_007B3328_0x7b3328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3328_0x7b3328");
#endif

    switch (ctx->pc) {
        case 0x7b3348u: goto label_7b3348;
        case 0x7b3360u: goto label_7b3360;
        default: break;
    }

    ctx->pc = 0x7b3328u;

    // 0x7b3328: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b3328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b332c: 0x8f841ac0  lw          $a0, 0x1AC0($gp)
    ctx->pc = 0x7b332cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6848)));
    // 0x7b3330: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b3330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b3334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b3338: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7b3338u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b333c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7B333Cu;
    {
        const bool branch_taken_0x7b333c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B333Cu;
        // 0x7b3340: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b333c) {
            ctx->pc = 0x7B3378u;
            goto label_7b3378;
        }
    }
    ctx->pc = 0x7B3344u;
    // 0x7b3344: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x7b3344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_7b3348:
    // 0x7b3348: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b3348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b334c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7b334cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7b3350: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B3350u;
    {
        const bool branch_taken_0x7b3350 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3350u;
        // 0x7b3354: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3350) {
            ctx->pc = 0x7B3360u;
            goto label_7b3360;
        }
    }
    ctx->pc = 0x7B3358u;
    // 0x7b3358: 0xc1ed19a  jal         func_7B4668
    ctx->pc = 0x7B3358u;
    SET_GPR_U32(ctx, 31, 0x7B3360u);
    ctx->pc = 0x7B4668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4668u, 0x7B3358u, 0x7B3360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3360u;
label_7b3360:
    // 0x7b3360: 0x8f841ac0  lw          $a0, 0x1AC0($gp)
    ctx->pc = 0x7b3360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6848)));
    // 0x7b3364: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x7b3364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x7b3368: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b3368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b336c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7b336cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7b3370: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x7B3370u;
    {
        const bool branch_taken_0x7b3370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3370u;
        // 0x7b3374: 0x1010c0  sll         $v0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3370) {
            ctx->pc = 0x7B3348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b3348;
        }
    }
    ctx->pc = 0x7B3378u;
label_7b3378:
    // 0x7b3378: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b3378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b337c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b337cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b3380: 0xaf801ac0  sw          $zero, 0x1AC0($gp)
    ctx->pc = 0x7b3380u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6848), GPR_U32(ctx, 0));
    // 0x7b3384: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3384u;
        // 0x7b3388: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B338Cu;
    // 0x7b338c: 0x0  nop
    ctx->pc = 0x7b338cu;
    // NOP
}
