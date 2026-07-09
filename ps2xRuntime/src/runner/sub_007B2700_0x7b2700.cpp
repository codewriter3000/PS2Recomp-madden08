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

// Function: sub_007B2700
// Address: 0x7b2700 - 0x7b27b0
void sub_007B2700_0x7b2700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2700_0x7b2700");
#endif

    switch (ctx->pc) {
        case 0x7b2714u: goto label_7b2714;
        default: break;
    }

    ctx->pc = 0x7b2700u;

    // 0x7b2700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b2700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b2704: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7b2704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7b2708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b2708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b270c: 0xc1eca70  jal         func_7B29C0
    ctx->pc = 0x7B270Cu;
    SET_GPR_U32(ctx, 31, 0x7B2714u);
    ctx->pc = 0x7B2710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B270Cu;
    // 0x7b2710: 0x2484c7d8  addiu       $a0, $a0, -0x3828 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B29C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B29C0u, 0x7B270Cu, 0x7B2714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2714u;
label_7b2714:
    // 0x7b2714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b2714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b2718: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2718u;
        // 0x7b271c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2720u;
    // 0x7b2720: 0x90620021  lbu         $v0, 0x21($v1)
    ctx->pc = 0x7b2720u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 33)));
    // 0x7b2724: 0x0  nop
    ctx->pc = 0x7b2724u;
    // NOP
    // 0x7b2728: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7b2728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7b272c: 0x0  nop
    ctx->pc = 0x7b272cu;
    // NOP
    // 0x7b2730: 0xa4800014  sh          $zero, 0x14($a0)
    ctx->pc = 0x7b2730u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x7b2734: 0x0  nop
    ctx->pc = 0x7b2734u;
    // NOP
    // 0x7b2738: 0xa482001a  sh          $v0, 0x1A($a0)
    ctx->pc = 0x7b2738u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x7b273c: 0x0  nop
    ctx->pc = 0x7b273cu;
    // NOP
    // 0x7b2740: 0x90830021  lbu         $v1, 0x21($a0)
    ctx->pc = 0x7b2740u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    // 0x7b2744: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x7b2744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x7b2748: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7B2748u;
    {
        const bool branch_taken_0x7b2748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2748u;
        // 0x7b274c: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2748) {
            ctx->pc = 0x7B2798u;
            goto label_7b2798;
        }
    }
    ctx->pc = 0x7B2750u;
    // 0x7b2750: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7b2750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7b2754: 0x2442ff70  addiu       $v0, $v0, -0x90
    ctx->pc = 0x7b2754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967152));
    // 0x7b2758: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b2758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7b275c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b275cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b2760: 0x800008  jr          $a0
    ctx->pc = 0x7B2760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7B2768u: goto label_7b2768;
            case 0x7B2770u: goto label_7b2770;
            case 0x7B2778u: goto label_7b2778;
            case 0x7B2780u: goto label_7b2780;
            case 0x7B2788u: goto label_7b2788;
            case 0x7B2790u: goto label_7b2790;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2760u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7B2768u;
label_7b2768:
    // 0x7b2768: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7B2768u;
    {
        const bool branch_taken_0x7b2768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2768u;
        // 0x7b276c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2768) {
            ctx->pc = 0x7B27A8u;
            goto label_7b27a8;
        }
    }
    ctx->pc = 0x7B2770u;
label_7b2770:
    // 0x7b2770: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7B2770u;
    {
        const bool branch_taken_0x7b2770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2770u;
        // 0x7b2774: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2770) {
            ctx->pc = 0x7B27A8u;
            goto label_7b27a8;
        }
    }
    ctx->pc = 0x7B2778u;
label_7b2778:
    // 0x7b2778: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7B2778u;
    {
        const bool branch_taken_0x7b2778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2778u;
        // 0x7b277c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2778) {
            ctx->pc = 0x7B27A8u;
            goto label_7b27a8;
        }
    }
    ctx->pc = 0x7B2780u;
label_7b2780:
    // 0x7b2780: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7B2780u;
    {
        const bool branch_taken_0x7b2780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2780u;
        // 0x7b2784: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2780) {
            ctx->pc = 0x7B27A8u;
            goto label_7b27a8;
        }
    }
    ctx->pc = 0x7B2788u;
label_7b2788:
    // 0x7b2788: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7B2788u;
    {
        const bool branch_taken_0x7b2788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2788u;
        // 0x7b278c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2788) {
            ctx->pc = 0x7B27A8u;
            goto label_7b27a8;
        }
    }
    ctx->pc = 0x7B2790u;
label_7b2790:
    // 0x7b2790: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7B2790u;
    {
        const bool branch_taken_0x7b2790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2790u;
        // 0x7b2794: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2790) {
            ctx->pc = 0x7B27A8u;
            goto label_7b27a8;
        }
    }
    ctx->pc = 0x7B2798u;
label_7b2798:
    // 0x7b2798: 0x94830014  lhu         $v1, 0x14($a0)
    ctx->pc = 0x7b2798u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7b279c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x7b279cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7b27a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b27a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b27a4: 0x43280a  movz        $a1, $v0, $v1
    ctx->pc = 0x7b27a4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_7b27a8:
    // 0x7b27a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7B27A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B27ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B27A8u;
        // 0x7b27ac: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B27A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B27B0u;
}
