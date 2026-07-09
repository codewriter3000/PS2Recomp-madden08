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

// Function: FUN_003812b8
// Address: 0x3812b8 - 0x381348
void FUN_003812b8_0x3812b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003812b8_0x3812b8");
#endif

    switch (ctx->pc) {
        case 0x3812f0u: goto label_3812f0;
        case 0x3812f8u: goto label_3812f8;
        case 0x381308u: goto label_381308;
        default: break;
    }

    ctx->pc = 0x3812b8u;

    // 0x3812b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3812b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3812bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3812bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3812c0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3812c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3812c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3812c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3812c8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3812c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3812cc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3812ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3812d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3812d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3812d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3812d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3812d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3812d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3812dc: 0x8e720044  lw          $s2, 0x44($s3)
    ctx->pc = 0x3812dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x3812e0: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x3812E0u;
    {
        const bool branch_taken_0x3812e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3812E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3812E0u;
        // 0x3812e4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3812e0) {
            ctx->pc = 0x381324u;
            goto label_381324;
        }
    }
    ctx->pc = 0x3812E8u;
    // 0x3812e8: 0x26640038  addiu       $a0, $s3, 0x38
    ctx->pc = 0x3812e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    // 0x3812ec: 0x0  nop
    ctx->pc = 0x3812ecu;
    // NOP
label_3812f0:
    // 0x3812f0: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3812F0u;
    SET_GPR_U32(ctx, 31, 0x3812F8u);
    ctx->pc = 0x3812F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3812F0u;
    // 0x3812f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3812F0u, 0x3812F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3812F8u;
label_3812f8:
    // 0x3812f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3812f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3812fc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3812fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381300: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x381300u;
    SET_GPR_U32(ctx, 31, 0x381308u);
    ctx->pc = 0x381304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381300u;
    // 0x381304: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x381300u, 0x381308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381308u;
label_381308:
    // 0x381308: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x381308u;
    {
        const bool branch_taken_0x381308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381308u;
        // 0x38130c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381308) {
            ctx->pc = 0x381318u;
            goto label_381318;
        }
    }
    ctx->pc = 0x381310u;
    // 0x381310: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x381310u;
    {
        const bool branch_taken_0x381310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x381314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381310u;
        // 0x381314: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381310) {
            ctx->pc = 0x381328u;
            goto label_381328;
        }
    }
    ctx->pc = 0x381318u;
label_381318:
    // 0x381318: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x381318u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x38131c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x38131Cu;
    {
        const bool branch_taken_0x38131c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x381320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38131Cu;
        // 0x381320: 0x26640038  addiu       $a0, $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38131c) {
            ctx->pc = 0x3812F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3812f0;
        }
    }
    ctx->pc = 0x381324u;
label_381324:
    // 0x381324: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x381324u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381328:
    // 0x381328: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x381328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x38132c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x38132cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x381330: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x381330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x381334: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x381334u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x381338: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x381338u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38133c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38133cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x381340: 0x3e00008  jr          $ra
    ctx->pc = 0x381340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381340u;
        // 0x381344: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381348u;
}
