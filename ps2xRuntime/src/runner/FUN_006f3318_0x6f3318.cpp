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

// Function: FUN_006f3318
// Address: 0x6f3318 - 0x6f3390
void FUN_006f3318_0x6f3318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f3318_0x6f3318");
#endif

    switch (ctx->pc) {
        case 0x6f3350u: goto label_6f3350;
        case 0x6f3364u: goto label_6f3364;
        case 0x6f3374u: goto label_6f3374;
        default: break;
    }

    ctx->pc = 0x6f3318u;

    // 0x6f3318: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f3318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f331c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f331cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f3320: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f3320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f3324: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6f3324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3328: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f3328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6f332c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6f332cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3330: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6f3330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6f3334: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6f3334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3338: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6f3338u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f333c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f333cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f3340: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3344: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f3344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3348: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F3348u;
    SET_GPR_U32(ctx, 31, 0x6F3350u);
    ctx->pc = 0x6F334Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3348u;
    // 0x6f334c: 0x24060218  addiu       $a2, $zero, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F3348u, 0x6F3350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3350u;
label_6f3350:
    // 0x6f3350: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6f3350u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3354: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6f3354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3358: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f3358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f335c: 0xc1bc6bc  jal         func_6F1AF0
    ctx->pc = 0x6F335Cu;
    SET_GPR_U32(ctx, 31, 0x6F3364u);
    ctx->pc = 0x6F3360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F335Cu;
    // 0x6f3360: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F1AF0u, 0x6F335Cu, 0x6F3364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3364u;
label_6f3364:
    // 0x6f3364: 0x8e0501e4  lw          $a1, 0x1E4($s0)
    ctx->pc = 0x6f3364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 484)));
    // 0x6f3368: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f3368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f336c: 0xc1bc746  jal         func_6F1D18
    ctx->pc = 0x6F336Cu;
    SET_GPR_U32(ctx, 31, 0x6F3374u);
    ctx->pc = 0x6F3370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F336Cu;
    // 0x6f3370: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F1D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F1D18u, 0x6F336Cu, 0x6F3374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3374u;
label_6f3374:
    // 0x6f3374: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f3374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f3378: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f3378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f337c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6f337cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f3380: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6f3380u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f3384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f3384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f3388: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3388u;
        // 0x6f338c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F3390u;
}
