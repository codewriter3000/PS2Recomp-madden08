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

// Function: FUN_002c7288
// Address: 0x2c7288 - 0x2c72e8
void FUN_002c7288_0x2c7288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c7288_0x2c7288");
#endif

    switch (ctx->pc) {
        case 0x2c72b0u: goto label_2c72b0;
        case 0x2c72c8u: goto label_2c72c8;
        default: break;
    }

    ctx->pc = 0x2c7288u;

    // 0x2c7288: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c7288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c728c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c728cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c7290: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c7290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c7294: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2c7294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2c7298: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c7298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c729c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2c729cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c72a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c72a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c72a4: 0x24713700  addiu       $s1, $v1, 0x3700
    ctx->pc = 0x2c72a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 14080));
    // 0x2c72a8: 0xa38206fb  sb          $v0, 0x6FB($gp)
    ctx->pc = 0x2c72a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1787), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c72ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c72acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x943700u));
label_2c72b0:
    // 0x2c72b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2c72b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2c72b4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2c72b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2c72b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C72B8u;
    {
        const bool branch_taken_0x2c72b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C72BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C72B8u;
        // 0x2c72bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c72b8) {
            ctx->pc = 0x2C72C8u;
            goto label_2c72c8;
        }
    }
    ctx->pc = 0x2C72C0u;
    // 0x2c72c0: 0xc0b16ce  jal         func_2C5B38
    ctx->pc = 0x2C72C0u;
    SET_GPR_U32(ctx, 31, 0x2C72C8u);
    ctx->pc = 0x2C5B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5B38u, 0x2C72C0u, 0x2C72C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C72C8u;
label_2c72c8:
    // 0x2c72c8: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x2c72c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2c72cc: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2C72CCu;
    {
        const bool branch_taken_0x2c72cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c72cc) {
            ctx->pc = 0x2C72D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C72CCu;
            // 0x2c72d0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C72B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c72b0;
        }
    }
    ctx->pc = 0x2C72D4u;
    // 0x2c72d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c72d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c72d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c72d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c72dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c72dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c72e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C72E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C72E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C72E0u;
        // 0x2c72e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C72E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C72E8u;
}
