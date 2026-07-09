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

// Function: FUN_0035b290
// Address: 0x35b290 - 0x35b320
void FUN_0035b290_0x35b290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035b290_0x35b290");
#endif

    switch (ctx->pc) {
        case 0x35b2bcu: goto label_35b2bc;
        case 0x35b2d8u: goto label_35b2d8;
        case 0x35b2e8u: goto label_35b2e8;
        default: break;
    }

    ctx->pc = 0x35b290u;

    // 0x35b290: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35b290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x35b294: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x35b294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x35b298: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35b298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x35b29c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x35b29cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b2a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35b2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x35b2a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35b2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x35b2a8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x35b2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x35b2ac: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x35B2ACu;
    {
        const bool branch_taken_0x35b2ac = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x35B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B2ACu;
        // 0x35b2b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b2ac) {
            ctx->pc = 0x35B2C8u;
            goto label_35b2c8;
        }
    }
    ctx->pc = 0x35B2B4u;
    // 0x35b2b4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x35B2B4u;
    {
        const bool branch_taken_0x35b2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B2B4u;
        // 0x35b2b8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b2b4) {
            ctx->pc = 0x35B300u;
            goto label_35b300;
        }
    }
    ctx->pc = 0x35B2BCu;
label_35b2bc:
    // 0x35b2bc: 0x2921821  addu        $v1, $s4, $s2
    ctx->pc = 0x35b2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x35b2c0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x35B2C0u;
    {
        const bool branch_taken_0x35b2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35B2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B2C0u;
        // 0x35b2c4: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b2c0) {
            ctx->pc = 0x35B300u;
            goto label_35b300;
        }
    }
    ctx->pc = 0x35B2C8u;
label_35b2c8:
    // 0x35b2c8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x35b2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x35b2cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x35b2ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b2d0: 0x24513740  addiu       $s1, $v0, 0x3740
    ctx->pc = 0x35b2d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14144));
    // 0x35b2d4: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x35b2d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35b2d8:
    // 0x35b2d8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x35b2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x35b2dc: 0x1090c0  sll         $s2, $s0, 3
    ctx->pc = 0x35b2dcu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x35b2e0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x35B2E0u;
    SET_GPR_U32(ctx, 31, 0x35B2E8u);
    ctx->pc = 0x35B2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B2E0u;
    // 0x35b2e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x35B2E0u, 0x35B2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B2E8u;
label_35b2e8:
    // 0x35b2e8: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x35B2E8u;
    {
        const bool branch_taken_0x35b2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35B2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B2E8u;
        // 0x35b2ec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b2e8) {
            ctx->pc = 0x35B2BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35b2bc;
        }
    }
    ctx->pc = 0x35B2F0u;
    // 0x35b2f0: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x35b2f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x35b2f4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x35B2F4u;
    {
        const bool branch_taken_0x35b2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35B2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B2F4u;
        // 0x35b2f8: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b2f4) {
            ctx->pc = 0x35B2D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35b2d8;
        }
    }
    ctx->pc = 0x35B2FCu;
    // 0x35b2fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x35b2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35b300:
    // 0x35b300: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35b300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x35b304: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35b304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35b308: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35b308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35b30c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x35b30cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35b310: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x35b310u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35b314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35b314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35b318: 0x3e00008  jr          $ra
    ctx->pc = 0x35B318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B318u;
        // 0x35b31c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B320u;
}
