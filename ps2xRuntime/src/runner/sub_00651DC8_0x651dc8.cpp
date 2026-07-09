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

// Function: sub_00651DC8
// Address: 0x651dc8 - 0x651e50
void sub_00651DC8_0x651dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00651DC8_0x651dc8");
#endif

    switch (ctx->pc) {
        case 0x651e08u: goto label_651e08;
        case 0x651e1cu: goto label_651e1c;
        default: break;
    }

    ctx->pc = 0x651dc8u;

    // 0x651dc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x651dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x651dcc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x651dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x651dd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x651dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x651dd4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x651dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x651dd8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x651dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x651ddc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x651ddcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651de0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x651de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x651de4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x651de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x651de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x651de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x651dec: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x651decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x651df0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x651DF0u;
    {
        const bool branch_taken_0x651df0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x651DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651DF0u;
        // 0x651df4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651df0) {
            ctx->pc = 0x651E2Cu;
            goto label_651e2c;
        }
    }
    ctx->pc = 0x651DF8u;
    // 0x651df8: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x651df8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x651dfc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x651dfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651e00: 0x3c13008d  lui         $s3, 0x8D
    ctx->pc = 0x651e00u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
    // 0x651e04: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x651e04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_651e08:
    // 0x651e08: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x651e08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x651e0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x651e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651e10: 0x266587a0  addiu       $a1, $s3, -0x7860
    ctx->pc = 0x651e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294936480));
    // 0x651e14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x651E14u;
    SET_GPR_U32(ctx, 31, 0x651E1Cu);
    ctx->pc = 0x651E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651E14u;
    // 0x651e18: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x651E14u, 0x651E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651E1Cu;
label_651e1c:
    // 0x651e1c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x651e1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x651e20: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x651e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x651e24: 0x1471fff8  bne         $v1, $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x651E24u;
    {
        const bool branch_taken_0x651e24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x651E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651E24u;
        // 0x651e28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651e24) {
            ctx->pc = 0x651E08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651e08;
        }
    }
    ctx->pc = 0x651E2Cu;
label_651e2c:
    // 0x651e2c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x651e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x651e30: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x651e30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651e34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x651e34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x651e38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x651e38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x651e3c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x651e3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x651e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x651e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x651e44: 0x3e00008  jr          $ra
    ctx->pc = 0x651E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651E44u;
        // 0x651e48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651E4Cu;
    // 0x651e4c: 0x0  nop
    ctx->pc = 0x651e4cu;
    // NOP
}
