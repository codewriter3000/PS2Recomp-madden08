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

// Function: FUN_0053e9a0
// Address: 0x53e9a0 - 0x53ea20
void FUN_0053e9a0_0x53e9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053e9a0_0x53e9a0");
#endif

    switch (ctx->pc) {
        case 0x53e9d0u: goto label_53e9d0;
        case 0x53e9e8u: goto label_53e9e8;
        case 0x53e9f8u: goto label_53e9f8;
        default: break;
    }

    ctx->pc = 0x53e9a0u;

    // 0x53e9a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x53e9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x53e9a4: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53e9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53e9a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x53e9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x53e9ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x53e9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x53e9b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x53e9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x53e9b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53e9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53e9b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x53e9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x53e9bc: 0x9452000c  lhu         $s2, 0xC($v0)
    ctx->pc = 0x53e9bcu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53e9c0: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x53E9C0u;
    {
        const bool branch_taken_0x53e9c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E9C0u;
        // 0x53e9c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e9c0) {
            ctx->pc = 0x53EA04u;
            goto label_53ea04;
        }
    }
    ctx->pc = 0x53E9C8u;
    // 0x53e9c8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x53e9c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e9cc: 0x8f838e24  lw          $v1, -0x71DC($gp)
    ctx->pc = 0x53e9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
label_53e9d0:
    // 0x53e9d0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x53e9d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53e9d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x53e9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53e9d8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x53e9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x53e9dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x53e9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e9e0: 0xc15248c  jal         func_549230
    ctx->pc = 0x53E9E0u;
    SET_GPR_U32(ctx, 31, 0x53E9E8u);
    ctx->pc = 0x53E9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E9E0u;
    // 0x53e9e4: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549230u, 0x53E9E0u, 0x53E9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E9E8u;
label_53e9e8:
    // 0x53e9e8: 0x267314f0  addiu       $s3, $s3, 0x14F0
    ctx->pc = 0x53e9e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 5360));
    // 0x53e9ec: 0x26050f08  addiu       $a1, $s0, 0xF08
    ctx->pc = 0x53e9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3848));
    // 0x53e9f0: 0xc1dc0dc  jal         func_770370
    ctx->pc = 0x53E9F0u;
    SET_GPR_U32(ctx, 31, 0x53E9F8u);
    ctx->pc = 0x53E9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E9F0u;
    // 0x53e9f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770370u, 0x53E9F0u, 0x53E9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E9F8u;
label_53e9f8:
    // 0x53e9f8: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x53e9f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x53e9fc: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x53E9FCu;
    {
        const bool branch_taken_0x53e9fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53EA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E9FCu;
        // 0x53ea00: 0x8f838e24  lw          $v1, -0x71DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e9fc) {
            ctx->pc = 0x53E9D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53e9d0;
        }
    }
    ctx->pc = 0x53EA04u;
label_53ea04:
    // 0x53ea04: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x53ea04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53ea08: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x53ea08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53ea0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x53ea0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53ea10: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x53ea10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53ea14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53ea14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53ea18: 0x3e00008  jr          $ra
    ctx->pc = 0x53EA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53EA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EA18u;
        // 0x53ea1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53EA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53EA20u;
}
