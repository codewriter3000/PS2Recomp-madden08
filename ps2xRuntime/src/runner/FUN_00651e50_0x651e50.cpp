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

// Function: FUN_00651e50
// Address: 0x651e50 - 0x651ee8
void FUN_00651e50_0x651e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00651e50_0x651e50");
#endif

    switch (ctx->pc) {
        case 0x651e98u: goto label_651e98;
        case 0x651eb4u: goto label_651eb4;
        default: break;
    }

    ctx->pc = 0x651e50u;

    // 0x651e50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x651e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x651e54: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x651e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x651e58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x651e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x651e5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x651e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x651e60: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x651e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x651e64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x651e64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651e68: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x651e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x651e6c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x651e6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651e70: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x651e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x651e74: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x651e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x651e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x651e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x651e7c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x651e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x651e80: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x651E80u;
    {
        const bool branch_taken_0x651e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x651E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651E80u;
        // 0x651e84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651e80) {
            ctx->pc = 0x651EC4u;
            goto label_651ec4;
        }
    }
    ctx->pc = 0x651E88u;
    // 0x651e88: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x651e88u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x651e8c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x651e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651e90: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x651e90u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x651e94: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x651e94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_651e98:
    // 0x651e98: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x651e98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x651e9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x651e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651ea0: 0x268587b8  addiu       $a1, $s4, -0x7848
    ctx->pc = 0x651ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936504));
    // 0x651ea4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x651ea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651ea8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x651ea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651eac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x651EACu;
    SET_GPR_U32(ctx, 31, 0x651EB4u);
    ctx->pc = 0x651EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651EACu;
    // 0x651eb0: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x651EACu, 0x651EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651EB4u;
label_651eb4:
    // 0x651eb4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x651eb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x651eb8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x651eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x651ebc: 0x1471fff6  bne         $v1, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x651EBCu;
    {
        const bool branch_taken_0x651ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x651EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651EBCu;
        // 0x651ec0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651ebc) {
            ctx->pc = 0x651E98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651e98;
        }
    }
    ctx->pc = 0x651EC4u;
label_651ec4:
    // 0x651ec4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x651ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x651ec8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x651ec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651ecc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x651eccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x651ed0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x651ed0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x651ed4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x651ed4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x651ed8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x651ed8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x651edc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x651edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x651ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x651EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651EE0u;
        // 0x651ee4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651EE8u;
}
