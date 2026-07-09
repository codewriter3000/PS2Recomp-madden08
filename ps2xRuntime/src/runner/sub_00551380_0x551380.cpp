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

// Function: sub_00551380
// Address: 0x551380 - 0x5513d8
void sub_00551380_0x551380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00551380_0x551380");
#endif

    switch (ctx->pc) {
        case 0x55139cu: goto label_55139c;
        case 0x5513a8u: goto label_5513a8;
        default: break;
    }

    ctx->pc = 0x551380u;

    // 0x551380: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x551380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x551384: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x551384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x551388: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x551388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55138c: 0x2490027c  addiu       $s0, $a0, 0x27C
    ctx->pc = 0x55138cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 636));
    // 0x551390: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x551390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x551394: 0xc14df54  jal         func_537D50
    ctx->pc = 0x551394u;
    SET_GPR_U32(ctx, 31, 0x55139Cu);
    ctx->pc = 0x551398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551394u;
    // 0x551398: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x551394u, 0x55139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55139Cu;
label_55139c:
    // 0x55139c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x55139cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5513a0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5513a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5513a4: 0x0  nop
    ctx->pc = 0x5513a4u;
    // NOP
label_5513a8:
    // 0x5513a8: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x5513a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x5513ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5513acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5513b0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x5513b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5513b4: 0x0  nop
    ctx->pc = 0x5513b4u;
    // NOP
    // 0x5513b8: 0x0  nop
    ctx->pc = 0x5513b8u;
    // NOP
    // 0x5513bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5513BCu;
    {
        const bool branch_taken_0x5513bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5513C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5513BCu;
        // 0x5513c0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5513bc) {
            ctx->pc = 0x5513A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5513a8;
        }
    }
    ctx->pc = 0x5513C4u;
    // 0x5513c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5513c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5513c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5513c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5513cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5513CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5513D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5513CCu;
        // 0x5513d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5513CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5513D4u;
    // 0x5513d4: 0x0  nop
    ctx->pc = 0x5513d4u;
    // NOP
}
