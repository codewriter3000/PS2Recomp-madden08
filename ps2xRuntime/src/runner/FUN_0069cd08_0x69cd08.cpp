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

// Function: FUN_0069cd08
// Address: 0x69cd08 - 0x69cd70
void FUN_0069cd08_0x69cd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069cd08_0x69cd08");
#endif

    switch (ctx->pc) {
        case 0x69cd20u: goto label_69cd20;
        case 0x69cd2cu: goto label_69cd2c;
        case 0x69cd44u: goto label_69cd44;
        case 0x69cd5cu: goto label_69cd5c;
        default: break;
    }

    ctx->pc = 0x69cd08u;

    // 0x69cd08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x69cd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x69cd0c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x69cd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x69cd10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x69cd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x69cd14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x69cd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x69cd18: 0xc1a7226  jal         func_69C898
    ctx->pc = 0x69CD18u;
    SET_GPR_U32(ctx, 31, 0x69CD20u);
    ctx->pc = 0x69CD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CD18u;
    // 0x69cd1c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C898u, 0x69CD18u, 0x69CD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CD20u;
label_69cd20:
    // 0x69cd20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x69cd20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cd24: 0xc1a7246  jal         func_69C918
    ctx->pc = 0x69CD24u;
    SET_GPR_U32(ctx, 31, 0x69CD2Cu);
    ctx->pc = 0x69CD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CD24u;
    // 0x69cd28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C918u, 0x69CD24u, 0x69CD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CD2Cu;
label_69cd2c:
    // 0x69cd2c: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x69cd2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x69cd30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x69cd30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cd34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69cd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cd38: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x69cd38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cd3c: 0xc11bfa4  jal         func_46FE90
    ctx->pc = 0x69CD3Cu;
    SET_GPR_U32(ctx, 31, 0x69CD44u);
    ctx->pc = 0x69CD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CD3Cu;
    // 0x69cd40: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FE90u, 0x69CD3Cu, 0x69CD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CD44u;
label_69cd44:
    // 0x69cd44: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x69cd44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x69cd48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69cd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cd4c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x69cd4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cd50: 0x24a58a08  addiu       $a1, $a1, -0x75F8
    ctx->pc = 0x69cd50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937096));
    // 0x69cd54: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69CD54u;
    SET_GPR_U32(ctx, 31, 0x69CD5Cu);
    ctx->pc = 0x69CD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CD54u;
    // 0x69cd58: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69CD54u, 0x69CD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CD5Cu;
label_69cd5c:
    // 0x69cd5c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x69cd5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69cd60: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x69cd60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69cd64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x69cd64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69cd68: 0x3e00008  jr          $ra
    ctx->pc = 0x69CD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69CD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CD68u;
        // 0x69cd6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69CD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69CD70u;
}
