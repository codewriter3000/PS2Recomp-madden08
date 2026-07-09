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

// Function: sub_00412B30
// Address: 0x412b30 - 0x412b88
void sub_00412B30_0x412b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00412B30_0x412b30");
#endif

    switch (ctx->pc) {
        case 0x412b60u: goto label_412b60;
        case 0x412b70u: goto label_412b70;
        default: break;
    }

    ctx->pc = 0x412b30u;

    // 0x412b30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x412b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x412b34: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x412b34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412b38: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x412b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x412b3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412b40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x412b40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412b44: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x412b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x412b48: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x412b48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412b4c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x412b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x412b50: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x412b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x412b54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x412b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412b58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412B58u;
    SET_GPR_U32(ctx, 31, 0x412B60u);
    ctx->pc = 0x412B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412B58u;
    // 0x412b5c: 0x24a54c10  addiu       $a1, $a1, 0x4C10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412B58u, 0x412B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412B60u;
label_412b60:
    // 0x412b60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x412b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412b64: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x412b64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412b68: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x412B68u;
    SET_GPR_U32(ctx, 31, 0x412B70u);
    ctx->pc = 0x412B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412B68u;
    // 0x412b6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x412B68u, 0x412B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412B70u;
label_412b70:
    // 0x412b70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x412b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x412b74: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x412b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x412b78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x412b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x412b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x412B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412B7Cu;
        // 0x412b80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412B84u;
    // 0x412b84: 0x0  nop
    ctx->pc = 0x412b84u;
    // NOP
}
