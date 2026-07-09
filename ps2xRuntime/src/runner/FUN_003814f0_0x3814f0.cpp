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

// Function: FUN_003814f0
// Address: 0x3814f0 - 0x381580
void FUN_003814f0_0x3814f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003814f0_0x3814f0");
#endif

    switch (ctx->pc) {
        case 0x381528u: goto label_381528;
        case 0x381530u: goto label_381530;
        case 0x381540u: goto label_381540;
        default: break;
    }

    ctx->pc = 0x3814f0u;

    // 0x3814f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3814f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3814f4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3814f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3814f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3814f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3814fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3814fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381500: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x381500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x381504: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x381504u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381508: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x381508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x38150c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38150cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x381510: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x381510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x381514: 0x8e72006c  lw          $s2, 0x6C($s3)
    ctx->pc = 0x381514u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
    // 0x381518: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x381518u;
    {
        const bool branch_taken_0x381518 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x38151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381518u;
        // 0x38151c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381518) {
            ctx->pc = 0x38155Cu;
            goto label_38155c;
        }
    }
    ctx->pc = 0x381520u;
    // 0x381520: 0x26640060  addiu       $a0, $s3, 0x60
    ctx->pc = 0x381520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x381524: 0x0  nop
    ctx->pc = 0x381524u;
    // NOP
label_381528:
    // 0x381528: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x381528u;
    SET_GPR_U32(ctx, 31, 0x381530u);
    ctx->pc = 0x38152Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381528u;
    // 0x38152c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x381528u, 0x381530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381530u;
label_381530:
    // 0x381530: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x381530u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381534: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x381534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381538: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x381538u;
    SET_GPR_U32(ctx, 31, 0x381540u);
    ctx->pc = 0x38153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381538u;
    // 0x38153c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x381538u, 0x381540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381540u;
label_381540:
    // 0x381540: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x381540u;
    {
        const bool branch_taken_0x381540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x381544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381540u;
        // 0x381544: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381540) {
            ctx->pc = 0x381550u;
            goto label_381550;
        }
    }
    ctx->pc = 0x381548u;
    // 0x381548: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x381548u;
    {
        const bool branch_taken_0x381548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381548u;
        // 0x38154c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381548) {
            ctx->pc = 0x381560u;
            goto label_381560;
        }
    }
    ctx->pc = 0x381550u;
label_381550:
    // 0x381550: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x381550u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x381554: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x381554u;
    {
        const bool branch_taken_0x381554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x381558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381554u;
        // 0x381558: 0x26640060  addiu       $a0, $s3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381554) {
            ctx->pc = 0x381528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_381528;
        }
    }
    ctx->pc = 0x38155Cu;
label_38155c:
    // 0x38155c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x38155cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381560:
    // 0x381560: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x381560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x381564: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x381564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x381568: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x381568u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x38156c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x38156cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x381570: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x381570u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x381574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x381578: 0x3e00008  jr          $ra
    ctx->pc = 0x381578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381578u;
        // 0x38157c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381580u;
}
