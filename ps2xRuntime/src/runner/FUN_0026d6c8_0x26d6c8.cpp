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

// Function: FUN_0026d6c8
// Address: 0x26d6c8 - 0x26d738
void FUN_0026d6c8_0x26d6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026d6c8_0x26d6c8");
#endif

    switch (ctx->pc) {
        case 0x26d6f8u: goto label_26d6f8;
        case 0x26d710u: goto label_26d710;
        case 0x26d720u: goto label_26d720;
        default: break;
    }

    ctx->pc = 0x26d6c8u;

    // 0x26d6c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x26d6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x26d6cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x26d6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x26d6d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x26d6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x26d6d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26d6d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d6d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x26d6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x26d6dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26d6dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d6e0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x26d6e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d6e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26d6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26d6e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26d6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d6ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26d6ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d6f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x26D6F0u;
    SET_GPR_U32(ctx, 31, 0x26D6F8u);
    ctx->pc = 0x26D6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D6F0u;
    // 0x26d6f4: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x26D6F0u, 0x26D6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D6F8u;
label_26d6f8:
    // 0x26d6f8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26d6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26d6fc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26d6fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d700: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26d700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d704: 0x24a5ce48  addiu       $a1, $a1, -0x31B8
    ctx->pc = 0x26d704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954568));
    // 0x26d708: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D708u;
    SET_GPR_U32(ctx, 31, 0x26D710u);
    ctx->pc = 0x26D70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D708u;
    // 0x26d70c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D708u, 0x26D710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D710u;
label_26d710:
    // 0x26d710: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26d710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d714: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26d714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d718: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x26D718u;
    SET_GPR_U32(ctx, 31, 0x26D720u);
    ctx->pc = 0x26D71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D718u;
    // 0x26d71c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x26D718u, 0x26D720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D720u;
label_26d720:
    // 0x26d720: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x26d720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26d724: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x26d724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26d728: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x26d728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26d72c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26d72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26d730: 0x3e00008  jr          $ra
    ctx->pc = 0x26D730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D730u;
        // 0x26d734: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D738u;
}
