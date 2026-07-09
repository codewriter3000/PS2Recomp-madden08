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

// Function: FUN_007473d0
// Address: 0x7473d0 - 0x747458
void FUN_007473d0_0x7473d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007473d0_0x7473d0");
#endif

    switch (ctx->pc) {
        case 0x747400u: goto label_747400;
        case 0x747414u: goto label_747414;
        case 0x747428u: goto label_747428;
        default: break;
    }

    ctx->pc = 0x7473d0u;

    // 0x7473d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7473d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7473d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7473d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7473d8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7473d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7473dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7473dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7473e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7473e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7473e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7473e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7473e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7473e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7473ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7473ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7473f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7473f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7473f4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7473f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7473f8: 0x3c148000  lui         $s4, 0x8000
    ctx->pc = 0x7473f8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)32768 << 16));
    // 0x7473fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7473fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_747400:
    // 0x747400: 0x2e020013  sltiu       $v0, $s0, 0x13
    ctx->pc = 0x747400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x747404: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x747404u;
    {
        const bool branch_taken_0x747404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x747408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747404u;
        // 0x747408: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747404) {
            ctx->pc = 0x747438u;
            goto label_747438;
        }
    }
    ctx->pc = 0x74740Cu;
    // 0x74740c: 0xc151478  jal         func_5451E0
    ctx->pc = 0x74740Cu;
    SET_GPR_U32(ctx, 31, 0x747414u);
    ctx->pc = 0x747410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74740Cu;
    // 0x747410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x74740Cu, 0x747414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747414u;
label_747414:
    // 0x747414: 0x5642fffa  bnel        $s2, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x747414u;
    {
        const bool branch_taken_0x747414 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x747414) {
            ctx->pc = 0x747418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x747414u;
            // 0x747418: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x747400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_747400;
        }
    }
    ctx->pc = 0x74741Cu;
    // 0x74741c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x74741cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x747420: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x747420u;
    SET_GPR_U32(ctx, 31, 0x747428u);
    ctx->pc = 0x747424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747420u;
    // 0x747424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x747420u, 0x747428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747428u;
label_747428:
    // 0x747428: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x747428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74742c: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x74742cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x747430: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x747430u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x747434: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x747434u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_747438:
    // 0x747438: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x747438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74743c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x74743cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x747440: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x747440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x747444: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x747444u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x747448: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x747448u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74744c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74744cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x747450: 0x3e00008  jr          $ra
    ctx->pc = 0x747450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747450u;
        // 0x747454: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747458u;
}
