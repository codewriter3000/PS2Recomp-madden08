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

// Function: FUN_00818f98
// Address: 0x818f98 - 0x819000
void FUN_00818f98_0x818f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00818f98_0x818f98");
#endif

    switch (ctx->pc) {
        case 0x818fc0u: goto label_818fc0;
        case 0x818fd4u: goto label_818fd4;
        default: break;
    }

    ctx->pc = 0x818f98u;

    // 0x818f98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x818f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x818f9c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x818f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x818fa0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x818fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x818fa4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x818fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x818fa8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x818fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x818fac: 0x8c920024  lw          $s2, 0x24($a0)
    ctx->pc = 0x818facu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x818fb0: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x818fb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x818fb4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x818FB4u;
    {
        const bool branch_taken_0x818fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818FB4u;
        // 0x818fb8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818fb4) {
            ctx->pc = 0x818FE8u;
            goto label_818fe8;
        }
    }
    ctx->pc = 0x818FBCu;
    // 0x818fbc: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x818fbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_818fc0:
    // 0x818fc0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x818fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x818fc4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x818fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818fc8: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x818fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x818fcc: 0xc2063d0  jal         func_818F40
    ctx->pc = 0x818FCCu;
    SET_GPR_U32(ctx, 31, 0x818FD4u);
    ctx->pc = 0x818FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818FCCu;
    // 0x818fd0: 0x27a70008  addiu       $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818F40u, 0x818FCCu, 0x818FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818FD4u;
label_818fd4:
    // 0x818fd4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x818fd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x818fd8: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x818fd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x818fdc: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x818fdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x818fe0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x818FE0u;
    {
        const bool branch_taken_0x818fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x818FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818FE0u;
        // 0x818fe4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818fe0) {
            ctx->pc = 0x818FC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_818fc0;
        }
    }
    ctx->pc = 0x818FE8u;
label_818fe8:
    // 0x818fe8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x818fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x818fec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x818fecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x818ff0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x818ff0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x818ff4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x818ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x818ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x818FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x818FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818FF8u;
        // 0x818ffc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819000u;
}
