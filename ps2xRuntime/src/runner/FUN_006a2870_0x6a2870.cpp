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

// Function: FUN_006a2870
// Address: 0x6a2870 - 0x6a28e0
void FUN_006a2870_0x6a2870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a2870_0x6a2870");
#endif

    switch (ctx->pc) {
        case 0x6a2888u: goto label_6a2888;
        case 0x6a28a0u: goto label_6a28a0;
        case 0x6a28b0u: goto label_6a28b0;
        case 0x6a28ccu: goto label_6a28cc;
        default: break;
    }

    ctx->pc = 0x6a2870u;

    // 0x6a2870: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a2870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a2874: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a2874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a2878: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6a2878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a287c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a287cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a2880: 0xc1a89c8  jal         func_6A2720
    ctx->pc = 0x6A2880u;
    SET_GPR_U32(ctx, 31, 0x6A2888u);
    ctx->pc = 0x6A2884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2880u;
    // 0x6a2884: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2720u, 0x6A2880u, 0x6A2888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2888u;
label_6a2888:
    // 0x6a2888: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A2888u;
    {
        const bool branch_taken_0x6a2888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2888u;
        // 0x6a288c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2888) {
            ctx->pc = 0x6A28A8u;
            goto label_6a28a8;
        }
    }
    ctx->pc = 0x6A2890u;
    // 0x6a2890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a2890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2894: 0x24a50938  addiu       $a1, $a1, 0x938
    ctx->pc = 0x6a2894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2360));
    // 0x6a2898: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A2898u;
    SET_GPR_U32(ctx, 31, 0x6A28A0u);
    ctx->pc = 0x6A289Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2898u;
    // 0x6a289c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A2898u, 0x6A28A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A28A0u;
label_6a28a0:
    // 0x6a28a0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6A28A0u;
    {
        const bool branch_taken_0x6a28a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A28A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A28A0u;
        // 0x6a28a4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a28a0) {
            ctx->pc = 0x6A28D0u;
            goto label_6a28d0;
        }
    }
    ctx->pc = 0x6A28A8u;
label_6a28a8:
    // 0x6a28a8: 0xc1a899e  jal         func_6A2678
    ctx->pc = 0x6A28A8u;
    SET_GPR_U32(ctx, 31, 0x6A28B0u);
    ctx->pc = 0x6A2678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2678u, 0x6A28A8u, 0x6A28B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A28B0u;
label_6a28b0:
    // 0x6a28b0: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A28B0u;
    {
        const bool branch_taken_0x6a28b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A28B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A28B0u;
        // 0x6a28b4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a28b0) {
            ctx->pc = 0x6A28D0u;
            goto label_6a28d0;
        }
    }
    ctx->pc = 0x6A28B8u;
    // 0x6a28b8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a28b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a28bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a28bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a28c0: 0x24a50960  addiu       $a1, $a1, 0x960
    ctx->pc = 0x6a28c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2400));
    // 0x6a28c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A28C4u;
    SET_GPR_U32(ctx, 31, 0x6A28CCu);
    ctx->pc = 0x6A28C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A28C4u;
    // 0x6a28c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A28C4u, 0x6A28CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A28CCu;
label_6a28cc:
    // 0x6a28cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6a28ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6a28d0:
    // 0x6a28d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a28d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a28d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a28d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a28d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A28D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A28DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A28D8u;
        // 0x6a28dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A28D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A28E0u;
}
