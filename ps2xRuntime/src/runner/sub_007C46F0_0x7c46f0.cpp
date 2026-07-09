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

// Function: sub_007C46F0
// Address: 0x7c46f0 - 0x7c4730
void sub_007C46F0_0x7c46f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C46F0_0x7c46f0");
#endif

    switch (ctx->pc) {
        case 0x7c4708u: goto label_7c4708;
        case 0x7c4714u: goto label_7c4714;
        case 0x7c471cu: goto label_7c471c;
        default: break;
    }

    ctx->pc = 0x7c46f0u;

    // 0x7c46f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c46f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c46f4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7c46f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7c46f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7c46f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c46fc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7c46fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7c4700: 0xc1f1152  jal         func_7C4548
    ctx->pc = 0x7C4700u;
    SET_GPR_U32(ctx, 31, 0x7C4708u);
    ctx->pc = 0x7C4704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4700u;
    // 0x7c4704: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4548u, 0x7C4700u, 0x7C4708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4708u;
label_7c4708:
    // 0x7c4708: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7c4708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c470c: 0xc1f4bee  jal         func_7D2FB8
    ctx->pc = 0x7C470Cu;
    SET_GPR_U32(ctx, 31, 0x7C4714u);
    ctx->pc = 0x7C4710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C470Cu;
    // 0x7c4710: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2FB8u, 0x7C470Cu, 0x7C4714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4714u;
label_7c4714:
    // 0x7c4714: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x7C4714u;
    SET_GPR_U32(ctx, 31, 0x7C471Cu);
    ctx->pc = 0x7C4718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4714u;
    // 0x7c4718: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x7C4714u, 0x7C471Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C471Cu;
label_7c471c:
    // 0x7c471c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7c471cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c4720: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7c4720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c4724: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4724u;
        // 0x7c4728: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C472Cu;
    // 0x7c472c: 0x0  nop
    ctx->pc = 0x7c472cu;
    // NOP
}
