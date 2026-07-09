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

// Function: FUN_00440a30
// Address: 0x440a30 - 0x440a88
void FUN_00440a30_0x440a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00440a30_0x440a30");
#endif

    switch (ctx->pc) {
        case 0x440a64u: goto label_440a64;
        case 0x440a74u: goto label_440a74;
        default: break;
    }

    ctx->pc = 0x440a30u;

    // 0x440a30: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x440a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x440a34: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x440a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
    // 0x440a38: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x440a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
    // 0x440a3c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x440a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440a40: 0xffbf0210  sd          $ra, 0x210($sp)
    ctx->pc = 0x440a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 31));
    // 0x440a44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x440a44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440a48: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x440a48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440a4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x440a4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440a50: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x440a50u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x440a54: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x440a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
    // 0x440a58: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x440a58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x440a5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x440A5Cu;
    SET_GPR_U32(ctx, 31, 0x440A64u);
    ctx->pc = 0x440A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440A5Cu;
    // 0x440a60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x440A5Cu, 0x440A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440A64u;
label_440a64:
    // 0x440a64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x440a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440a68: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x440a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440a6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x440A6Cu;
    SET_GPR_U32(ctx, 31, 0x440A74u);
    ctx->pc = 0x440A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440A6Cu;
    // 0x440a70: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x440A6Cu, 0x440A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440A74u;
label_440a74:
    // 0x440a74: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x440a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x440a78: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x440a78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x440a7c: 0xdfbf0210  ld          $ra, 0x210($sp)
    ctx->pc = 0x440a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x440a80: 0x3e00008  jr          $ra
    ctx->pc = 0x440A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440A80u;
        // 0x440a84: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440A88u;
}
