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

// Function: FUN_004033e0
// Address: 0x4033e0 - 0x403458
void FUN_004033e0_0x4033e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004033e0_0x4033e0");
#endif

    switch (ctx->pc) {
        case 0x403414u: goto label_403414;
        case 0x403440u: goto label_403440;
        default: break;
    }

    ctx->pc = 0x4033e0u;

    // 0x4033e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4033e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4033e4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x4033e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4033e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4033e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4033ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4033ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4033f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4033f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4033f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4033f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4033f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4033f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4033fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4033fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x403400: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x403400u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403404: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x403404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403408: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x403408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x40340c: 0xc0f7d12  jal         func_3DF448
    ctx->pc = 0x40340Cu;
    SET_GPR_U32(ctx, 31, 0x403414u);
    ctx->pc = 0x403410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40340Cu;
    // 0x403410: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF448u, 0x40340Cu, 0x403414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403414u;
label_403414:
    // 0x403414: 0x8e030a58  lw          $v1, 0xA58($s0)
    ctx->pc = 0x403414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2648)));
    // 0x403418: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x403418u;
    {
        const bool branch_taken_0x403418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403418u;
        // 0x40341c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403418) {
            ctx->pc = 0x403440u;
            goto label_403440;
        }
    }
    ctx->pc = 0x403420u;
    // 0x403420: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x403420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x403424: 0xafb20014  sw          $s2, 0x14($sp)
    ctx->pc = 0x403424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 18));
    // 0x403428: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x403428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40342c: 0x24a53230  addiu       $a1, $a1, 0x3230
    ctx->pc = 0x40342cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12848));
    // 0x403430: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x403430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x403434: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x403434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x403438: 0xc100cd2  jal         func_403348
    ctx->pc = 0x403438u;
    SET_GPR_U32(ctx, 31, 0x403440u);
    ctx->pc = 0x40343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403438u;
    // 0x40343c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403348u, 0x403438u, 0x403440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403440u;
label_403440:
    // 0x403440: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x403440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x403444: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x403444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x403448: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x403448u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40344c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x40344cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x403450: 0x3e00008  jr          $ra
    ctx->pc = 0x403450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x403454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403450u;
        // 0x403454: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x403450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x403458u;
}
