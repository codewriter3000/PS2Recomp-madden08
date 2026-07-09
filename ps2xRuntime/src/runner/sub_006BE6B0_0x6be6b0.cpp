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

// Function: sub_006BE6B0
// Address: 0x6be6b0 - 0x6be798
void sub_006BE6B0_0x6be6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BE6B0_0x6be6b0");
#endif

    switch (ctx->pc) {
        case 0x6be6f8u: goto label_6be6f8;
        case 0x6be708u: goto label_6be708;
        case 0x6be718u: goto label_6be718;
        case 0x6be728u: goto label_6be728;
        case 0x6be73cu: goto label_6be73c;
        case 0x6be744u: goto label_6be744;
        case 0x6be770u: goto label_6be770;
        default: break;
    }

    ctx->pc = 0x6be6b0u;

    // 0x6be6b0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6be6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6be6b4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6be6b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6be6b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6be6b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6be6bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6be6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6be6c0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6be6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6be6c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6be6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6be6c8: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x6be6c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6be6cc: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x6BE6CCu;
    {
        const bool branch_taken_0x6be6cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE6CCu;
        // 0x6be6d0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be6cc) {
            ctx->pc = 0x6BE778u;
            goto label_6be778;
        }
    }
    ctx->pc = 0x6BE6D4u;
    // 0x6be6d4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6be6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6be6d8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6be6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6be6dc: 0x244255a0  addiu       $v0, $v0, 0x55A0
    ctx->pc = 0x6be6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21920));
    // 0x6be6e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6be6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6be6e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6be6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6be6e8: 0x800008  jr          $a0
    ctx->pc = 0x6BE6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6BE6F0u: goto label_6be6f0;
            case 0x6BE700u: goto label_6be700;
            case 0x6BE710u: goto label_6be710;
            case 0x6BE720u: goto label_6be720;
            case 0x6BE768u: goto label_6be768;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BE6E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6BE6F0u;
label_6be6f0:
    // 0x6be6f0: 0xc1af95e  jal         func_6BE578
    ctx->pc = 0x6BE6F0u;
    SET_GPR_U32(ctx, 31, 0x6BE6F8u);
    ctx->pc = 0x6BE578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE578u, 0x6BE6F0u, 0x6BE6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE6F8u;
label_6be6f8:
    // 0x6be6f8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6BE6F8u;
    {
        const bool branch_taken_0x6be6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE6F8u;
        // 0x6be6fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be6f8) {
            ctx->pc = 0x6BE784u;
            goto label_6be784;
        }
    }
    ctx->pc = 0x6BE700u;
label_6be700:
    // 0x6be700: 0xc1af980  jal         func_6BE600
    ctx->pc = 0x6BE700u;
    SET_GPR_U32(ctx, 31, 0x6BE708u);
    ctx->pc = 0x6BE600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE600u, 0x6BE700u, 0x6BE708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE708u;
label_6be708:
    // 0x6be708: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6BE708u;
    {
        const bool branch_taken_0x6be708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE708u;
        // 0x6be70c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be708) {
            ctx->pc = 0x6BE784u;
            goto label_6be784;
        }
    }
    ctx->pc = 0x6BE710u;
label_6be710:
    // 0x6be710: 0xc1af98e  jal         func_6BE638
    ctx->pc = 0x6BE710u;
    SET_GPR_U32(ctx, 31, 0x6BE718u);
    ctx->pc = 0x6BE638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE638u, 0x6BE710u, 0x6BE718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE718u;
label_6be718:
    // 0x6be718: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6BE718u;
    {
        const bool branch_taken_0x6be718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE718u;
        // 0x6be71c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be718) {
            ctx->pc = 0x6BE784u;
            goto label_6be784;
        }
    }
    ctx->pc = 0x6BE720u;
label_6be720:
    // 0x6be720: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6BE720u;
    SET_GPR_U32(ctx, 31, 0x6BE728u);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6BE720u, 0x6BE728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE728u;
label_6be728:
    // 0x6be728: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6be728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6be72c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6be72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be730: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6be730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be734: 0xc1bcb54  jal         func_6F2D50
    ctx->pc = 0x6BE734u;
    SET_GPR_U32(ctx, 31, 0x6BE73Cu);
    ctx->pc = 0x6BE738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE734u;
    // 0x6be738: 0x34a54250  ori         $a1, $a1, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D50u, 0x6BE734u, 0x6BE73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE73Cu;
label_6be73c:
    // 0x6be73c: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BE73Cu;
    SET_GPR_U32(ctx, 31, 0x6BE744u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BE73Cu, 0x6BE744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE744u;
label_6be744:
    // 0x6be744: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BE744u;
    {
        const bool branch_taken_0x6be744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE744u;
        // 0x6be748: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be744) {
            ctx->pc = 0x6BE754u;
            goto label_6be754;
        }
    }
    ctx->pc = 0x6BE74Cu;
    // 0x6be74c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6BE74Cu;
    {
        const bool branch_taken_0x6be74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE74Cu;
        // 0x6be750: 0x2443ffe3  addiu       $v1, $v0, -0x1D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967267));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be74c) {
            ctx->pc = 0x6BE758u;
            goto label_6be758;
        }
    }
    ctx->pc = 0x6BE754u;
label_6be754:
    // 0x6be754: 0x2443ffed  addiu       $v1, $v0, -0x13
    ctx->pc = 0x6be754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967277));
label_6be758:
    // 0x6be758: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x6be758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6be75c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6be75cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6be760: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6BE760u;
    {
        const bool branch_taken_0x6be760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE760u;
        // 0x6be764: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be760) {
            ctx->pc = 0x6BE780u;
            goto label_6be780;
        }
    }
    ctx->pc = 0x6BE768u;
label_6be768:
    // 0x6be768: 0xc1af9a2  jal         func_6BE688
    ctx->pc = 0x6BE768u;
    SET_GPR_U32(ctx, 31, 0x6BE770u);
    ctx->pc = 0x6BE688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BE688u, 0x6BE768u, 0x6BE770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE770u;
label_6be770:
    // 0x6be770: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6BE770u;
    {
        const bool branch_taken_0x6be770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE770u;
        // 0x6be774: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be770) {
            ctx->pc = 0x6BE780u;
            goto label_6be780;
        }
    }
    ctx->pc = 0x6BE778u;
label_6be778:
    // 0x6be778: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6BE778u;
    {
        const bool branch_taken_0x6be778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE778u;
        // 0x6be77c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be778) {
            ctx->pc = 0x6BE784u;
            goto label_6be784;
        }
    }
    ctx->pc = 0x6BE780u;
label_6be780:
    // 0x6be780: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6be780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6be784:
    // 0x6be784: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6be784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6be788: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6be788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6be78c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BE78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BE790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE78Cu;
        // 0x6be790: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BE78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BE794u;
    // 0x6be794: 0x0  nop
    ctx->pc = 0x6be794u;
    // NOP
}
