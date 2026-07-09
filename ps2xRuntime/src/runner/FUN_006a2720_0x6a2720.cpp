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

// Function: FUN_006a2720
// Address: 0x6a2720 - 0x6a27c8
void FUN_006a2720_0x6a2720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a2720_0x6a2720");
#endif

    switch (ctx->pc) {
        case 0x6a2740u: goto label_6a2740;
        case 0x6a2760u: goto label_6a2760;
        case 0x6a2770u: goto label_6a2770;
        case 0x6a2780u: goto label_6a2780;
        case 0x6a2790u: goto label_6a2790;
        case 0x6a27a0u: goto label_6a27a0;
        case 0x6a27b8u: goto label_6a27b8;
        default: break;
    }

    ctx->pc = 0x6a2720u;

    // 0x6a2720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a2720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a2724: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a2724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a2728: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x6a2728u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x6a272c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a272cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a2730: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A2730u;
    {
        const bool branch_taken_0x6a2730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2730u;
        // 0x6a2734: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2730) {
            ctx->pc = 0x6A2748u;
            goto label_6a2748;
        }
    }
    ctx->pc = 0x6A2738u;
    // 0x6a2738: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x6A2738u;
    SET_GPR_U32(ctx, 31, 0x6A2740u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x6A2738u, 0x6A2740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2740u;
label_6a2740:
    // 0x6a2740: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2740u;
    {
        const bool branch_taken_0x6a2740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2740u;
        // 0x6a2744: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2740) {
            ctx->pc = 0x6A2750u;
            goto label_6a2750;
        }
    }
    ctx->pc = 0x6A2748u;
label_6a2748:
    // 0x6a2748: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6a2748u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a274c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6a274cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6a2750:
    // 0x6a2750: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6A2750u;
    {
        const bool branch_taken_0x6a2750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2750u;
        // 0x6a2754: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2750) {
            ctx->pc = 0x6A27A8u;
            goto label_6a27a8;
        }
    }
    ctx->pc = 0x6A2758u;
    // 0x6a2758: 0xc104380  jal         func_410E00
    ctx->pc = 0x6A2758u;
    SET_GPR_U32(ctx, 31, 0x6A2760u);
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x6A2758u, 0x6A2760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2760u;
label_6a2760:
    // 0x6a2760: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6A2760u;
    {
        const bool branch_taken_0x6a2760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2760u;
        // 0x6a2764: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2760) {
            ctx->pc = 0x6A27A8u;
            goto label_6a27a8;
        }
    }
    ctx->pc = 0x6A2768u;
    // 0x6a2768: 0xc1040e2  jal         func_410388
    ctx->pc = 0x6A2768u;
    SET_GPR_U32(ctx, 31, 0x6A2770u);
    ctx->pc = 0x410388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410388u, 0x6A2768u, 0x6A2770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2770u;
label_6a2770:
    // 0x6a2770: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A2770u;
    {
        const bool branch_taken_0x6a2770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a2770) {
            ctx->pc = 0x6A2798u;
            goto label_6a2798;
        }
    }
    ctx->pc = 0x6A2778u;
    // 0x6a2778: 0xc104108  jal         func_410420
    ctx->pc = 0x6A2778u;
    SET_GPR_U32(ctx, 31, 0x6A2780u);
    ctx->pc = 0x6A277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2778u;
    // 0x6a277c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x6A2778u, 0x6A2780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2780u;
label_6a2780:
    // 0x6a2780: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A2780u;
    {
        const bool branch_taken_0x6a2780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a2780) {
            ctx->pc = 0x6A2798u;
            goto label_6a2798;
        }
    }
    ctx->pc = 0x6A2788u;
    // 0x6a2788: 0xc126888  jal         func_49A220
    ctx->pc = 0x6A2788u;
    SET_GPR_U32(ctx, 31, 0x6A2790u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6A2788u, 0x6A2790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2790u;
label_6a2790:
    // 0x6a2790: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6A2790u;
    {
        const bool branch_taken_0x6a2790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2790u;
        // 0x6a2794: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2790) {
            ctx->pc = 0x6A27B8u;
            goto label_6a27b8;
        }
    }
    ctx->pc = 0x6A2798u;
label_6a2798:
    // 0x6a2798: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6A2798u;
    SET_GPR_U32(ctx, 31, 0x6A27A0u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6A2798u, 0x6A27A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A27A0u;
label_6a27a0:
    // 0x6a27a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6A27A0u;
    {
        const bool branch_taken_0x6a27a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A27A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A27A0u;
        // 0x6a27a4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a27a0) {
            ctx->pc = 0x6A27B8u;
            goto label_6a27b8;
        }
    }
    ctx->pc = 0x6A27A8u;
label_6a27a8:
    // 0x6a27a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a27a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a27ac: 0x24a508f0  addiu       $a1, $a1, 0x8F0
    ctx->pc = 0x6a27acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2288));
    // 0x6a27b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A27B0u;
    SET_GPR_U32(ctx, 31, 0x6A27B8u);
    ctx->pc = 0x6A27B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A27B0u;
    // 0x6a27b4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A27B0u, 0x6A27B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A27B8u;
label_6a27b8:
    // 0x6a27b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6a27b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a27bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a27bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a27c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A27C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A27C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A27C0u;
        // 0x6a27c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A27C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A27C8u;
}
