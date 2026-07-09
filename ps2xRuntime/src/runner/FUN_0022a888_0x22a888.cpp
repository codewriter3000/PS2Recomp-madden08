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

// Function: FUN_0022a888
// Address: 0x22a888 - 0x22a8f0
void FUN_0022a888_0x22a888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022a888_0x22a888");
#endif

    switch (ctx->pc) {
        case 0x22a8a4u: goto label_22a8a4;
        case 0x22a8b0u: goto label_22a8b0;
        case 0x22a8ccu: goto label_22a8cc;
        case 0x22a8d4u: goto label_22a8d4;
        case 0x22a8e0u: goto label_22a8e0;
        default: break;
    }

    ctx->pc = 0x22a888u;

    // 0x22a888: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22a888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22a88c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22a88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22a890: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x22a890u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x22a894: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x22a894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a898: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22a898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22a89c: 0xc08a9d0  jal         func_22A740
    ctx->pc = 0x22A89Cu;
    SET_GPR_U32(ctx, 31, 0x22A8A4u);
    ctx->pc = 0x22A8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A89Cu;
    // 0x22a8a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A740u, 0x22A89Cu, 0x22A8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A8A4u;
label_22a8a4:
    // 0x22a8a4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x22a8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22a8a8: 0xc08a97e  jal         func_22A5F8
    ctx->pc = 0x22A8A8u;
    SET_GPR_U32(ctx, 31, 0x22A8B0u);
    ctx->pc = 0x22A8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A8A8u;
    // 0x22a8ac: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A5F8u, 0x22A8A8u, 0x22A8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A8B0u;
label_22a8b0:
    // 0x22a8b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a8b4: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x22A8B4u;
    {
        const bool branch_taken_0x22a8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x22A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A8B4u;
        // 0x22a8b8: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a8b4) {
            ctx->pc = 0x22A8D8u;
            goto label_22a8d8;
        }
    }
    ctx->pc = 0x22A8BCu;
    // 0x22a8bc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a8c0: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x22a8c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22a8c4: 0xc0743c0  jal         func_1D0F00
    ctx->pc = 0x22A8C4u;
    SET_GPR_U32(ctx, 31, 0x22A8CCu);
    ctx->pc = 0x22A8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A8C4u;
    // 0x22a8c8: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F00u, 0x22A8C4u, 0x22A8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A8CCu;
label_22a8cc:
    // 0x22a8cc: 0xc08ac54  jal         func_22B150
    ctx->pc = 0x22A8CCu;
    SET_GPR_U32(ctx, 31, 0x22A8D4u);
    ctx->pc = 0x22A8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A8CCu;
    // 0x22a8d0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B150u, 0x22A8CCu, 0x22A8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A8D4u;
label_22a8d4:
    // 0x22a8d4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x22a8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_22a8d8:
    // 0x22a8d8: 0xc08a98c  jal         func_22A630
    ctx->pc = 0x22A8D8u;
    SET_GPR_U32(ctx, 31, 0x22A8E0u);
    ctx->pc = 0x22A8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A8D8u;
    // 0x22a8dc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A630u, 0x22A8D8u, 0x22A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A8E0u;
label_22a8e0:
    // 0x22a8e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22a8e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22a8e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22a8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a8e8: 0x3e00008  jr          $ra
    ctx->pc = 0x22A8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A8E8u;
        // 0x22a8ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A8F0u;
}
