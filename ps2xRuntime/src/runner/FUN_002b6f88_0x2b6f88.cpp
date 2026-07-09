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

// Function: FUN_002b6f88
// Address: 0x2b6f88 - 0x2b6fe0
void FUN_002b6f88_0x2b6f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b6f88_0x2b6f88");
#endif

    switch (ctx->pc) {
        case 0x2b6fc4u: goto label_2b6fc4;
        default: break;
    }

    ctx->pc = 0x2b6f88u;

    // 0x2b6f88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b6f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b6f8c: 0x8f820338  lw          $v0, 0x338($gp)
    ctx->pc = 0x2b6f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 824)));
    // 0x2b6f90: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B6F90u;
    {
        const bool branch_taken_0x2b6f90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B6F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6F90u;
        // 0x2b6f94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6f90) {
            ctx->pc = 0x2B6FB0u;
            goto label_2b6fb0;
        }
    }
    ctx->pc = 0x2B6F98u;
    // 0x2b6f98: 0x8f830334  lw          $v1, 0x334($gp)
    ctx->pc = 0x2b6f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 820)));
    // 0x2b6f9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b6f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b6fa0: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B6FA0u;
    {
        const bool branch_taken_0x2b6fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b6fa0) {
            ctx->pc = 0x2B6FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6FA0u;
            // 0x2b6fa4: 0xaf840338  sw          $a0, 0x338($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 824), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B6FB8u;
            goto label_2b6fb8;
        }
    }
    ctx->pc = 0x2B6FA8u;
    // 0x2b6fa8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B6FA8u;
    {
        const bool branch_taken_0x2b6fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6FA8u;
        // 0x2b6fac: 0xaf800334  sw          $zero, 0x334($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 820), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6fa8) {
            ctx->pc = 0x2B6FBCu;
            goto label_2b6fbc;
        }
    }
    ctx->pc = 0x2B6FB0u;
label_2b6fb0:
    // 0x2b6fb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b6fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b6fb4: 0xaf840338  sw          $a0, 0x338($gp)
    ctx->pc = 0x2b6fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 824), GPR_U32(ctx, 4));
label_2b6fb8:
    // 0x2b6fb8: 0xaf820334  sw          $v0, 0x334($gp)
    ctx->pc = 0x2b6fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 820), GPR_U32(ctx, 2));
label_2b6fbc:
    // 0x2b6fbc: 0xc0adb1c  jal         func_2B6C70
    ctx->pc = 0x2B6FBCu;
    SET_GPR_U32(ctx, 31, 0x2B6FC4u);
    ctx->pc = 0x2B6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6C70u, 0x2B6FBCu, 0x2B6FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6FC4u;
label_2b6fc4:
    // 0x2b6fc4: 0x8f840334  lw          $a0, 0x334($gp)
    ctx->pc = 0x2b6fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 820)));
    // 0x2b6fc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b6fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b6fcc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b6fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b6fd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b6fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6fd4: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x2b6fd4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x2b6fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6FD8u;
        // 0x2b6fdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6FE0u;
}
