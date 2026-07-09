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

// Function: FUN_00432f68
// Address: 0x432f68 - 0x432fb8
void FUN_00432f68_0x432f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00432f68_0x432f68");
#endif

    switch (ctx->pc) {
        case 0x432f88u: goto label_432f88;
        case 0x432f90u: goto label_432f90;
        default: break;
    }

    ctx->pc = 0x432f68u;

    // 0x432f68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x432f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x432f6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x432f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x432f70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x432f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x432f74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x432f74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432f78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x432f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x432f7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x432f7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432f80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x432f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432f84: 0x0  nop
    ctx->pc = 0x432f84u;
    // NOP
label_432f88:
    // 0x432f88: 0xc10cbc8  jal         func_432F20
    ctx->pc = 0x432F88u;
    SET_GPR_U32(ctx, 31, 0x432F90u);
    ctx->pc = 0x432F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432F88u;
    // 0x432f8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432F20u, 0x432F88u, 0x432F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432F90u;
label_432f90:
    // 0x432f90: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x432f90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x432f94: 0x2e02000d  sltiu       $v0, $s0, 0xD
    ctx->pc = 0x432f94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x432f98: 0x0  nop
    ctx->pc = 0x432f98u;
    // NOP
    // 0x432f9c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x432F9Cu;
    {
        const bool branch_taken_0x432f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x432FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432F9Cu;
        // 0x432fa0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432f9c) {
            ctx->pc = 0x432F88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_432f88;
        }
    }
    ctx->pc = 0x432FA4u;
    // 0x432fa4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x432fa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x432fa8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x432fa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x432fac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x432facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x432fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x432FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432FB0u;
        // 0x432fb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432FB8u;
}
