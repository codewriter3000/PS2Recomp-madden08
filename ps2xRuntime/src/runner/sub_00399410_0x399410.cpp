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

// Function: sub_00399410
// Address: 0x399410 - 0x399498
void sub_00399410_0x399410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00399410_0x399410");
#endif

    switch (ctx->pc) {
        case 0x399448u: goto label_399448;
        case 0x399464u: goto label_399464;
        default: break;
    }

    ctx->pc = 0x399410u;

    // 0x399410: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x399410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x399414: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x399414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x399418: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x399418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x39941c: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x39941cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x399420: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x399420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x399424: 0x24910004  addiu       $s1, $a0, 0x4
    ctx->pc = 0x399424u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x399428: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x399428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x39942c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x39942cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399430: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x399430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x399434: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x399434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x399438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39943c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39943Cu;
    {
        const bool branch_taken_0x39943c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39943Cu;
        // 0x399440: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39943c) {
            ctx->pc = 0x399450u;
            goto label_399450;
        }
    }
    ctx->pc = 0x399444u;
    // 0x399444: 0x0  nop
    ctx->pc = 0x399444u;
    // NOP
label_399448:
    // 0x399448: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x399448u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x39944c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x39944cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_399450:
    // 0x399450: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x399450u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x399454: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x399454u;
    {
        const bool branch_taken_0x399454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399454u;
        // 0x399458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399454) {
            ctx->pc = 0x399470u;
            goto label_399470;
        }
    }
    ctx->pc = 0x39945Cu;
    // 0x39945c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x39945Cu;
    SET_GPR_U32(ctx, 31, 0x399464u);
    ctx->pc = 0x399460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39945Cu;
    // 0x399460: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x39945Cu, 0x399464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399464u;
label_399464:
    // 0x399464: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x399464u;
    {
        const bool branch_taken_0x399464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x399464) {
            ctx->pc = 0x399468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x399464u;
            // 0x399468: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x399448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_399448;
        }
    }
    ctx->pc = 0x39946Cu;
    // 0x39946c: 0x8e130000  lw          $s3, 0x0($s0)
    ctx->pc = 0x39946cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_399470:
    // 0x399470: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x399470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399474: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x399474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x399478: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x399478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x39947c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x39947cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x399480: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x399480u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x399484: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x399484u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x399488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39948c: 0x3e00008  jr          $ra
    ctx->pc = 0x39948Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39948Cu;
        // 0x399490: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39948Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399494u;
    // 0x399494: 0x0  nop
    ctx->pc = 0x399494u;
    // NOP
}
