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

// Function: sub_003C2798
// Address: 0x3c2798 - 0x3c2870
void sub_003C2798_0x3c2798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C2798_0x3c2798");
#endif

    switch (ctx->pc) {
        case 0x3c2798u: goto label_3c2798;
        case 0x3c279cu: goto label_3c279c;
        case 0x3c27a0u: goto label_3c27a0;
        case 0x3c27a4u: goto label_3c27a4;
        case 0x3c27a8u: goto label_3c27a8;
        case 0x3c27acu: goto label_3c27ac;
        case 0x3c27b0u: goto label_3c27b0;
        case 0x3c27b4u: goto label_3c27b4;
        case 0x3c27b8u: goto label_3c27b8;
        case 0x3c27bcu: goto label_3c27bc;
        case 0x3c27c0u: goto label_3c27c0;
        case 0x3c27c4u: goto label_3c27c4;
        case 0x3c27c8u: goto label_3c27c8;
        case 0x3c27ccu: goto label_3c27cc;
        case 0x3c27d0u: goto label_3c27d0;
        case 0x3c27d4u: goto label_3c27d4;
        case 0x3c27d8u: goto label_3c27d8;
        case 0x3c27dcu: goto label_3c27dc;
        case 0x3c27e0u: goto label_3c27e0;
        case 0x3c27e4u: goto label_3c27e4;
        case 0x3c27e8u: goto label_3c27e8;
        case 0x3c27ecu: goto label_3c27ec;
        case 0x3c27f0u: goto label_3c27f0;
        case 0x3c27f4u: goto label_3c27f4;
        case 0x3c27f8u: goto label_3c27f8;
        case 0x3c27fcu: goto label_3c27fc;
        case 0x3c2800u: goto label_3c2800;
        case 0x3c2804u: goto label_3c2804;
        case 0x3c2808u: goto label_3c2808;
        case 0x3c280cu: goto label_3c280c;
        case 0x3c2810u: goto label_3c2810;
        case 0x3c2814u: goto label_3c2814;
        case 0x3c2818u: goto label_3c2818;
        case 0x3c281cu: goto label_3c281c;
        case 0x3c2820u: goto label_3c2820;
        case 0x3c2824u: goto label_3c2824;
        case 0x3c2828u: goto label_3c2828;
        case 0x3c282cu: goto label_3c282c;
        case 0x3c2830u: goto label_3c2830;
        case 0x3c2834u: goto label_3c2834;
        case 0x3c2838u: goto label_3c2838;
        case 0x3c283cu: goto label_3c283c;
        case 0x3c2840u: goto label_3c2840;
        case 0x3c2844u: goto label_3c2844;
        case 0x3c2848u: goto label_3c2848;
        case 0x3c284cu: goto label_3c284c;
        case 0x3c2850u: goto label_3c2850;
        case 0x3c2854u: goto label_3c2854;
        case 0x3c2858u: goto label_3c2858;
        case 0x3c285cu: goto label_3c285c;
        case 0x3c2860u: goto label_3c2860;
        case 0x3c2864u: goto label_3c2864;
        case 0x3c2868u: goto label_3c2868;
        case 0x3c286cu: goto label_3c286c;
        default: break;
    }

    ctx->pc = 0x3c2798u;

label_3c2798:
    // 0x3c2798: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c2798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c279c:
    // 0x3c279c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c279cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c27a0:
    // 0x3c27a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c27a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c27a4:
    // 0x3c27a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c27a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c27a8:
    // 0x3c27a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c27a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c27ac:
    // 0x3c27ac: 0xc0e3d18  jal         func_38F460
label_3c27b0:
    if (ctx->pc == 0x3C27B0u) {
        ctx->pc = 0x3C27B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C27ACu;
        // 0x3c27b0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C27B4u;
        goto label_3c27b4;
    }
    ctx->pc = 0x3C27ACu;
    SET_GPR_U32(ctx, 31, 0x3C27B4u);
    ctx->pc = 0x3C27B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C27ACu;
    // 0x3c27b0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C27ACu, 0x3C27B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C27B4u;
label_3c27b4:
    // 0x3c27b4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c27b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c27b8:
    // 0x3c27b8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c27bc:
    if (ctx->pc == 0x3C27BCu) {
        ctx->pc = 0x3C27BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C27B8u;
        // 0x3c27bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C27C0u;
        goto label_3c27c0;
    }
    ctx->pc = 0x3C27B8u;
    {
        const bool branch_taken_0x3c27b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C27BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C27B8u;
        // 0x3c27bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c27b8) {
            ctx->pc = 0x3C27D4u;
            goto label_3c27d4;
        }
    }
    ctx->pc = 0x3C27C0u;
label_3c27c0:
    // 0x3c27c0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c27c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c27c4:
    // 0x3c27c4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c27c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c27c8:
    // 0x3c27c8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c27c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c27cc:
    // 0x3c27cc: 0x60f809  jalr        $v1
label_3c27d0:
    if (ctx->pc == 0x3C27D0u) {
        ctx->pc = 0x3C27D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C27CCu;
        // 0x3c27d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C27D4u;
        goto label_3c27d4;
    }
    ctx->pc = 0x3C27CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C27D4u);
        ctx->pc = 0x3C27D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C27CCu;
        // 0x3c27d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C27CCu, 0x3C27D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C27D4u;
label_3c27d4:
    // 0x3c27d4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3c27d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3c27d8:
    // 0x3c27d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c27d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c27dc:
    // 0x3c27dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c27dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c27e0:
    // 0x3c27e0: 0x3e00008  jr          $ra
label_3c27e4:
    if (ctx->pc == 0x3C27E4u) {
        ctx->pc = 0x3C27E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C27E0u;
        // 0x3c27e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C27E8u;
        goto label_3c27e8;
    }
    ctx->pc = 0x3C27E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C27E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C27E0u;
        // 0x3c27e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C27E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C27E8u;
label_3c27e8:
    // 0x3c27e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c27e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c27ec:
    // 0x3c27ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c27ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c27f0:
    // 0x3c27f0: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3c27f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3c27f4:
    // 0x3c27f4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3c27f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c27f8:
    // 0x3c27f8: 0xc0e60b8  jal         func_3982E0
label_3c27fc:
    if (ctx->pc == 0x3C27FCu) {
        ctx->pc = 0x3C27FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C27F8u;
        // 0x3c27fc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2800u;
        goto label_3c2800;
    }
    ctx->pc = 0x3C27F8u;
    SET_GPR_U32(ctx, 31, 0x3C2800u);
    ctx->pc = 0x3C27FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C27F8u;
    // 0x3c27fc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3C27F8u, 0x3C2800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2800u;
label_3c2800:
    // 0x3c2800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2804:
    // 0x3c2804: 0x3e00008  jr          $ra
label_3c2808:
    if (ctx->pc == 0x3C2808u) {
        ctx->pc = 0x3C2808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2804u;
        // 0x3c2808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C280Cu;
        goto label_3c280c;
    }
    ctx->pc = 0x3C2804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2804u;
        // 0x3c2808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C280Cu;
label_3c280c:
    // 0x3c280c: 0x0  nop
    ctx->pc = 0x3c280cu;
    // NOP
label_3c2810:
    // 0x3c2810: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c2810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c2814:
    // 0x3c2814: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c2814u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c2818:
    // 0x3c2818: 0x24422de0  addiu       $v0, $v0, 0x2DE0
    ctx->pc = 0x3c2818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11744));
label_3c281c:
    // 0x3c281c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c281cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2820:
    // 0x3c2820: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3c2820u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3c2824:
    // 0x3c2824: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3c2828:
    if (ctx->pc == 0x3C2828u) {
        ctx->pc = 0x3C2828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2824u;
        // 0x3c2828: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C282Cu;
        goto label_3c282c;
    }
    ctx->pc = 0x3C2824u;
    {
        const bool branch_taken_0x3c2824 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C2828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2824u;
        // 0x3c2828: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2824) {
            ctx->pc = 0x3C2834u;
            goto label_3c2834;
        }
    }
    ctx->pc = 0x3C282Cu;
label_3c282c:
    // 0x3c282c: 0xc1f203e  jal         func_7C80F8
label_3c2830:
    if (ctx->pc == 0x3C2830u) {
        ctx->pc = 0x3C2834u;
        goto label_3c2834;
    }
    ctx->pc = 0x3C282Cu;
    SET_GPR_U32(ctx, 31, 0x3C2834u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3C282Cu, 0x3C2834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2834u;
label_3c2834:
    // 0x3c2834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2838:
    // 0x3c2838: 0x3e00008  jr          $ra
label_3c283c:
    if (ctx->pc == 0x3C283Cu) {
        ctx->pc = 0x3C283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2838u;
        // 0x3c283c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2840u;
        goto label_3c2840;
    }
    ctx->pc = 0x3C2838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2838u;
        // 0x3c283c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2840u;
label_3c2840:
    // 0x3c2840: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c2840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c2844:
    // 0x3c2844: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c2844u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c2848:
    // 0x3c2848: 0x24422db8  addiu       $v0, $v0, 0x2DB8
    ctx->pc = 0x3c2848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11704));
label_3c284c:
    // 0x3c284c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c284cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2850:
    // 0x3c2850: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3c2850u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3c2854:
    // 0x3c2854: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3c2858:
    if (ctx->pc == 0x3C2858u) {
        ctx->pc = 0x3C2858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2854u;
        // 0x3c2858: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C285Cu;
        goto label_3c285c;
    }
    ctx->pc = 0x3C2854u;
    {
        const bool branch_taken_0x3c2854 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C2858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2854u;
        // 0x3c2858: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2854) {
            ctx->pc = 0x3C2864u;
            goto label_3c2864;
        }
    }
    ctx->pc = 0x3C285Cu;
label_3c285c:
    // 0x3c285c: 0xc1f203e  jal         func_7C80F8
label_3c2860:
    if (ctx->pc == 0x3C2860u) {
        ctx->pc = 0x3C2864u;
        goto label_3c2864;
    }
    ctx->pc = 0x3C285Cu;
    SET_GPR_U32(ctx, 31, 0x3C2864u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3C285Cu, 0x3C2864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2864u;
label_3c2864:
    // 0x3c2864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2868:
    // 0x3c2868: 0x3e00008  jr          $ra
label_3c286c:
    if (ctx->pc == 0x3C286Cu) {
        ctx->pc = 0x3C286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2868u;
        // 0x3c286c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2870u;
        goto label_fallthrough_0x3c2868;
    }
    ctx->pc = 0x3C2868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2868u;
        // 0x3c286c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c2868:
    ctx->pc = 0x3C2870u;
}
