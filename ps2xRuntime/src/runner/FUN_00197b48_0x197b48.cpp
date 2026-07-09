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

// Function: FUN_00197b48
// Address: 0x197b48 - 0x197b98
void FUN_00197b48_0x197b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00197b48_0x197b48");
#endif

    switch (ctx->pc) {
        case 0x197b68u: goto label_197b68;
        default: break;
    }

    ctx->pc = 0x197b48u;

    // 0x197b48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x197b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x197b4c: 0x2404004d  addiu       $a0, $zero, 0x4D
    ctx->pc = 0x197b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x197b50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x197b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x197b54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x197b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x197b58: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x197b58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x197b5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197b60: 0xc06498e  jal         func_192638
    ctx->pc = 0x197B60u;
    SET_GPR_U32(ctx, 31, 0x197B68u);
    ctx->pc = 0x197B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197B60u;
    // 0x197b64: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x197B60u, 0x197B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197B68u;
label_197b68:
    // 0x197b68: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x197b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x197b6c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x197b6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x197b70: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x197B70u;
    {
        const bool branch_taken_0x197b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x197b70) {
            ctx->pc = 0x197B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197B70u;
            // 0x197b74: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197B80u;
            goto label_197b80;
        }
    }
    ctx->pc = 0x197B78u;
    // 0x197b78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x197b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x197b7c: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x197b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_197b80:
    // 0x197b80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x197b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197b84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x197b84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x197b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197b8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197b90: 0x3e00008  jr          $ra
    ctx->pc = 0x197B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B90u;
        // 0x197b94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197B98u;
}
