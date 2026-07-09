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

// Function: FUN_001bd890
// Address: 0x1bd890 - 0x1bd920
void FUN_001bd890_0x1bd890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bd890_0x1bd890");
#endif

    switch (ctx->pc) {
        case 0x1bd8c4u: goto label_1bd8c4;
        case 0x1bd8e0u: goto label_1bd8e0;
        case 0x1bd90cu: goto label_1bd90c;
        default: break;
    }

    ctx->pc = 0x1bd890u;

    // 0x1bd890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bd890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bd894: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1bd894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd898: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1bd898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1bd89c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1bd89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bd8a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bd8a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd8a4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bd8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bd8a8: 0x24a5fac0  addiu       $a1, $a1, -0x540
    ctx->pc = 0x1bd8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965952));
    // 0x1bd8ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bd8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bd8b0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1bd8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1bd8b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bd8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd8b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1bd8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1bd8bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BD8BCu;
    SET_GPR_U32(ctx, 31, 0x1BD8C4u);
    ctx->pc = 0x1BD8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD8BCu;
    // 0x1bd8c0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BD8BCu, 0x1BD8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD8C4u;
label_1bd8c4:
    // 0x1bd8c4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bd8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bd8c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bd8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd8cc: 0x24a5f8f0  addiu       $a1, $a1, -0x710
    ctx->pc = 0x1bd8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965488));
    // 0x1bd8d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bd8d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd8d4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1bd8d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1bd8d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BD8D8u;
    SET_GPR_U32(ctx, 31, 0x1BD8E0u);
    ctx->pc = 0x1BD8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD8D8u;
    // 0x1bd8dc: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BD8D8u, 0x1BD8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD8E0u;
label_1bd8e0:
    // 0x1bd8e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1bd8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd8e4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1bd8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1bd8e8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BD8E8u;
    {
        const bool branch_taken_0x1bd8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1BD8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD8E8u;
        // 0x1bd8ec: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd8e8) {
            ctx->pc = 0x1BD90Cu;
            goto label_1bd90c;
        }
    }
    ctx->pc = 0x1BD8F0u;
    // 0x1bd8f0: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BD8F0u;
    {
        const bool branch_taken_0x1bd8f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1BD8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD8F0u;
        // 0x1bd8f4: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd8f0) {
            ctx->pc = 0x1BD90Cu;
            goto label_1bd90c;
        }
    }
    ctx->pc = 0x1BD8F8u;
    // 0x1bd8f8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1bd8f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd8fc: 0x24a5fa90  addiu       $a1, $a1, -0x570
    ctx->pc = 0x1bd8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965904));
    // 0x1bd900: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bd900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd904: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BD904u;
    SET_GPR_U32(ctx, 31, 0x1BD90Cu);
    ctx->pc = 0x1BD908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD904u;
    // 0x1bd908: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BD904u, 0x1BD90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD90Cu;
label_1bd90c:
    // 0x1bd90c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bd90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bd910: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bd910u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd914: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bd914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd918: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD918u;
        // 0x1bd91c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD920u;
}
