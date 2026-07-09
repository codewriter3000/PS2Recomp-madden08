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

// Function: FUN_00197b98
// Address: 0x197b98 - 0x197be8
void FUN_00197b98_0x197b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00197b98_0x197b98");
#endif

    switch (ctx->pc) {
        case 0x197bb8u: goto label_197bb8;
        default: break;
    }

    ctx->pc = 0x197b98u;

    // 0x197b98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x197b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x197b9c: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x197b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x197ba0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x197ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x197ba4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x197ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x197ba8: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x197ba8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x197bac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197bb0: 0xc06498e  jal         func_192638
    ctx->pc = 0x197BB0u;
    SET_GPR_U32(ctx, 31, 0x197BB8u);
    ctx->pc = 0x197BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197BB0u;
    // 0x197bb4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x197BB0u, 0x197BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197BB8u;
label_197bb8:
    // 0x197bb8: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x197bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x197bbc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x197bbcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x197bc0: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x197BC0u;
    {
        const bool branch_taken_0x197bc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x197bc0) {
            ctx->pc = 0x197BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197BC0u;
            // 0x197bc4: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197BD0u;
            goto label_197bd0;
        }
    }
    ctx->pc = 0x197BC8u;
    // 0x197bc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x197bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x197bcc: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x197bccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_197bd0:
    // 0x197bd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x197bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197bd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x197bd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197bd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x197bd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197be0: 0x3e00008  jr          $ra
    ctx->pc = 0x197BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197BE0u;
        // 0x197be4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197BE8u;
}
