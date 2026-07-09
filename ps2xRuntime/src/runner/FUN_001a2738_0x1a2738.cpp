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

// Function: FUN_001a2738
// Address: 0x1a2738 - 0x1a27c8
void FUN_001a2738_0x1a2738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a2738_0x1a2738");
#endif

    switch (ctx->pc) {
        case 0x1a2768u: goto label_1a2768;
        case 0x1a2790u: goto label_1a2790;
        case 0x1a27b4u: goto label_1a27b4;
        default: break;
    }

    ctx->pc = 0x1a2738u;

    // 0x1a2738: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a2738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a273c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1a273cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2740: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x1a2740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x1a2744: 0x14a2000a  bne         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A2744u;
    {
        const bool branch_taken_0x1a2744 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A2748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2744u;
        // 0x1a2748: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2744) {
            ctx->pc = 0x1A2770u;
            goto label_1a2770;
        }
    }
    ctx->pc = 0x1A274Cu;
    // 0x1a274c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a274cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2750: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2754: 0x24a59ca0  addiu       $a1, $a1, -0x6360
    ctx->pc = 0x1a2754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941856));
    // 0x1a2758: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a2758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a275c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a275cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2760: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2760u;
    SET_GPR_U32(ctx, 31, 0x1A2768u);
    ctx->pc = 0x1A2764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2760u;
    // 0x1a2764: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2760u, 0x1A2768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2768u;
label_1a2768:
    // 0x1a2768: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1A2768u;
    {
        const bool branch_taken_0x1a2768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2768u;
        // 0x1a276c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2768) {
            ctx->pc = 0x1A27B8u;
            goto label_1a27b8;
        }
    }
    ctx->pc = 0x1A2770u;
label_1a2770:
    // 0x1a2770: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A2770u;
    {
        const bool branch_taken_0x1a2770 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2770u;
        // 0x1a2774: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2770) {
            ctx->pc = 0x1A2798u;
            goto label_1a2798;
        }
    }
    ctx->pc = 0x1A2778u;
    // 0x1a2778: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1a2778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a277c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a277cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2780: 0x24a59cf0  addiu       $a1, $a1, -0x6310
    ctx->pc = 0x1a2780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941936));
    // 0x1a2784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2788: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2788u;
    SET_GPR_U32(ctx, 31, 0x1A2790u);
    ctx->pc = 0x1A278Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2788u;
    // 0x1a278c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2788u, 0x1A2790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2790u;
label_1a2790:
    // 0x1a2790: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A2790u;
    {
        const bool branch_taken_0x1a2790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2790u;
        // 0x1a2794: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2790) {
            ctx->pc = 0x1A27B8u;
            goto label_1a27b8;
        }
    }
    ctx->pc = 0x1A2798u;
label_1a2798:
    // 0x1a2798: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A2798u;
    {
        const bool branch_taken_0x1a2798 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2798u;
        // 0x1a279c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2798) {
            ctx->pc = 0x1A27BCu;
            goto label_1a27bc;
        }
    }
    ctx->pc = 0x1A27A0u;
    // 0x1a27a0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1a27a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27a4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a27a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a27a8: 0x24a59d30  addiu       $a1, $a1, -0x62D0
    ctx->pc = 0x1a27a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942000));
    // 0x1a27ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A27ACu;
    SET_GPR_U32(ctx, 31, 0x1A27B4u);
    ctx->pc = 0x1A27B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A27ACu;
    // 0x1a27b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A27ACu, 0x1A27B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A27B4u;
label_1a27b4:
    // 0x1a27b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a27b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a27b8:
    // 0x1a27b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a27b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a27bc:
    // 0x1a27bc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1a27bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A27C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A27C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A27C0u;
        // 0x1a27c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A27C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A27C8u;
}
