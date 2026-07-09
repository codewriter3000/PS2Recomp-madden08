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

// Function: FUN_003b2658
// Address: 0x3b2658 - 0x3b26b8
void FUN_003b2658_0x3b2658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2658_0x3b2658");
#endif

    switch (ctx->pc) {
        case 0x3b2678u: goto label_3b2678;
        case 0x3b2688u: goto label_3b2688;
        case 0x3b26a4u: goto label_3b26a4;
        default: break;
    }

    ctx->pc = 0x3b2658u;

    // 0x3b2658: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b265c: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b265cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b2660: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b2664: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b2668: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b2668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b266c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b266cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2670: 0xc0ec162  jal         func_3B0588
    ctx->pc = 0x3B2670u;
    SET_GPR_U32(ctx, 31, 0x3B2678u);
    ctx->pc = 0x3B2674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2670u;
    // 0x3b2674: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B2670u, 0x3B2678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2678u;
label_3b2678:
    // 0x3b2678: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b2678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b267c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3b267cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3b2680: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B2680u;
    SET_GPR_U32(ctx, 31, 0x3B2688u);
    ctx->pc = 0x3B2684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2680u;
    // 0x3b2684: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B2680u, 0x3B2688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2688u;
label_3b2688:
    // 0x3b2688: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x3b2688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
    // 0x3b268c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b268cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2690: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2690u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b2694: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b2694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2698: 0x24a57f10  addiu       $a1, $a1, 0x7F10
    ctx->pc = 0x3b2698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32528));
    // 0x3b269c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B269Cu;
    SET_GPR_U32(ctx, 31, 0x3B26A4u);
    ctx->pc = 0x3B26A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B269Cu;
    // 0x3b26a0: 0x24c61c80  addiu       $a2, $a2, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B269Cu, 0x3B26A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B26A4u;
label_3b26a4:
    // 0x3b26a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b26a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b26a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b26a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b26ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b26acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b26b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B26B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B26B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B26B0u;
        // 0x3b26b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B26B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B26B8u;
}
