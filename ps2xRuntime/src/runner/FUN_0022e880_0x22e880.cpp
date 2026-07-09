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

// Function: FUN_0022e880
// Address: 0x22e880 - 0x22e900
void FUN_0022e880_0x22e880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022e880_0x22e880");
#endif

    switch (ctx->pc) {
        case 0x22e8a8u: goto label_22e8a8;
        case 0x22e8c0u: goto label_22e8c0;
        default: break;
    }

    ctx->pc = 0x22e880u;

    // 0x22e880: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22e880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22e884: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x22e884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x22e888: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x22e888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x22e88c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x22e88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x22e890: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22e890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e894: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22e894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22e898: 0x24519518  addiu       $s1, $v0, -0x6AE8
    ctx->pc = 0x22e898u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939928));
    // 0x22e89c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22e89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22e8a0: 0x3c120014  lui         $s2, 0x14
    ctx->pc = 0x22e8a0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20 << 16));
    // 0x22e8a4: 0x0  nop
    ctx->pc = 0x22e8a4u;
    // NOP
label_22e8a8:
    // 0x22e8a8: 0x8f88db88  lw          $t0, -0x2478($gp)
    ctx->pc = 0x22e8a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
    // 0x22e8ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22e8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e8b0: 0x26457dd8  addiu       $a1, $s2, 0x7DD8
    ctx->pc = 0x22e8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 32216));
    // 0x22e8b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22e8b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e8b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E8B8u;
    SET_GPR_U32(ctx, 31, 0x22E8C0u);
    ctx->pc = 0x22E8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E8B8u;
    // 0x22e8bc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E8B8u, 0x22E8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E8C0u;
label_22e8c0:
    // 0x22e8c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x22e8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e8c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x22e8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x22e8c8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x22e8c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x22e8cc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22E8CCu;
    {
        const bool branch_taken_0x22e8cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22E8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E8CCu;
        // 0x22e8d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e8cc) {
            ctx->pc = 0x22E8E8u;
            goto label_22e8e8;
        }
    }
    ctx->pc = 0x22E8D4u;
    // 0x22e8d4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x22e8d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22e8d8: 0x2e020015  sltiu       $v0, $s0, 0x15
    ctx->pc = 0x22e8d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x22e8dc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x22E8DCu;
    {
        const bool branch_taken_0x22e8dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E8DCu;
        // 0x22e8e0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e8dc) {
            ctx->pc = 0x22E8A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_22e8a8;
        }
    }
    ctx->pc = 0x22E8E4u;
    // 0x22e8e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22e8e8:
    // 0x22e8e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x22e8e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22e8ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x22e8ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22e8f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22e8f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22e8f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22e8f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x22E8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E8F8u;
        // 0x22e8fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E900u;
}
