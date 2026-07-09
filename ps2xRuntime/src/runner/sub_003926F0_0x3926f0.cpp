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

// Function: sub_003926F0
// Address: 0x3926f0 - 0x392790
void sub_003926F0_0x3926f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003926F0_0x3926f0");
#endif

    switch (ctx->pc) {
        case 0x3926f0u: goto label_3926f0;
        case 0x3926f4u: goto label_3926f4;
        case 0x3926f8u: goto label_3926f8;
        case 0x3926fcu: goto label_3926fc;
        case 0x392700u: goto label_392700;
        case 0x392704u: goto label_392704;
        case 0x392708u: goto label_392708;
        case 0x39270cu: goto label_39270c;
        case 0x392710u: goto label_392710;
        case 0x392714u: goto label_392714;
        case 0x392718u: goto label_392718;
        case 0x39271cu: goto label_39271c;
        case 0x392720u: goto label_392720;
        case 0x392724u: goto label_392724;
        case 0x392728u: goto label_392728;
        case 0x39272cu: goto label_39272c;
        case 0x392730u: goto label_392730;
        case 0x392734u: goto label_392734;
        case 0x392738u: goto label_392738;
        case 0x39273cu: goto label_39273c;
        case 0x392740u: goto label_392740;
        case 0x392744u: goto label_392744;
        case 0x392748u: goto label_392748;
        case 0x39274cu: goto label_39274c;
        case 0x392750u: goto label_392750;
        case 0x392754u: goto label_392754;
        case 0x392758u: goto label_392758;
        case 0x39275cu: goto label_39275c;
        case 0x392760u: goto label_392760;
        case 0x392764u: goto label_392764;
        case 0x392768u: goto label_392768;
        case 0x39276cu: goto label_39276c;
        case 0x392770u: goto label_392770;
        case 0x392774u: goto label_392774;
        case 0x392778u: goto label_392778;
        case 0x39277cu: goto label_39277c;
        case 0x392780u: goto label_392780;
        case 0x392784u: goto label_392784;
        case 0x392788u: goto label_392788;
        case 0x39278cu: goto label_39278c;
        default: break;
    }

    ctx->pc = 0x3926f0u;

label_3926f0:
    // 0x3926f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3926f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3926f4:
    // 0x3926f4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3926f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3926f8:
    // 0x3926f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3926f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3926fc:
    // 0x3926fc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x3926fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_392700:
    // 0x392700: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x392700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_392704:
    // 0x392704: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x392704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_392708:
    // 0x392708: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_39270c:
    if (ctx->pc == 0x39270Cu) {
        ctx->pc = 0x39270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392708u;
        // 0x39270c: 0x24670708  addiu       $a3, $v1, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392710u;
        goto label_392710;
    }
    ctx->pc = 0x392708u;
    {
        const bool branch_taken_0x392708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392708u;
        // 0x39270c: 0x24670708  addiu       $a3, $v1, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392708) {
            ctx->pc = 0x39277Cu;
            goto label_39277c;
        }
    }
    ctx->pc = 0x392710u;
label_392710:
    // 0x392710: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x392710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_392714:
    // 0x392714: 0x8cc30028  lw          $v1, 0x28($a2)
    ctx->pc = 0x392714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
label_392718:
    // 0x392718: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x392718u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_39271c:
    // 0x39271c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x39271cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_392720:
    // 0x392720: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x392720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_392724:
    // 0x392724: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x392724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_392728:
    // 0x392728: 0x50640009  beql        $v1, $a0, . + 4 + (0x9 << 2)
label_39272c:
    if (ctx->pc == 0x39272Cu) {
        ctx->pc = 0x39272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392728u;
        // 0x39272c: 0x8cc20020  lw          $v0, 0x20($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392730u;
        goto label_392730;
    }
    ctx->pc = 0x392728u;
    {
        const bool branch_taken_0x392728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x392728) {
            ctx->pc = 0x39272Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x392728u;
            // 0x39272c: 0x8cc20020  lw          $v0, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x392750u;
            goto label_392750;
        }
    }
    ctx->pc = 0x392730u;
label_392730:
    // 0x392730: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
label_392734:
    if (ctx->pc == 0x392734u) {
        ctx->pc = 0x392734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392730u;
        // 0x392734: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392738u;
        goto label_392738;
    }
    ctx->pc = 0x392730u;
    {
        const bool branch_taken_0x392730 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x392734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392730u;
        // 0x392734: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392730) {
            ctx->pc = 0x39277Cu;
            goto label_39277c;
        }
    }
    ctx->pc = 0x392738u;
label_392738:
    // 0x392738: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_39273c:
    if (ctx->pc == 0x39273Cu) {
        ctx->pc = 0x39273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392738u;
        // 0x39273c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392740u;
        goto label_392740;
    }
    ctx->pc = 0x392738u;
    {
        const bool branch_taken_0x392738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x39273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392738u;
        // 0x39273c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392738) {
            ctx->pc = 0x392758u;
            goto label_392758;
        }
    }
    ctx->pc = 0x392740u;
label_392740:
    // 0x392740: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_392744:
    if (ctx->pc == 0x392744u) {
        ctx->pc = 0x392744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392740u;
        // 0x392744: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392748u;
        goto label_392748;
    }
    ctx->pc = 0x392740u;
    {
        const bool branch_taken_0x392740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x392744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392740u;
        // 0x392744: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392740) {
            ctx->pc = 0x392760u;
            goto label_392760;
        }
    }
    ctx->pc = 0x392748u;
label_392748:
    // 0x392748: 0x1000000e  b           . + 4 + (0xE << 2)
label_39274c:
    if (ctx->pc == 0x39274Cu) {
        ctx->pc = 0x39274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392748u;
        // 0x39274c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392750u;
        goto label_392750;
    }
    ctx->pc = 0x392748u;
    {
        const bool branch_taken_0x392748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392748u;
        // 0x39274c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392748) {
            ctx->pc = 0x392784u;
            goto label_392784;
        }
    }
    ctx->pc = 0x392750u;
label_392750:
    // 0x392750: 0x10000004  b           . + 4 + (0x4 << 2)
label_392754:
    if (ctx->pc == 0x392754u) {
        ctx->pc = 0x392754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392750u;
        // 0x392754: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392758u;
        goto label_392758;
    }
    ctx->pc = 0x392750u;
    {
        const bool branch_taken_0x392750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x392754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392750u;
        // 0x392754: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392750) {
            ctx->pc = 0x392764u;
            goto label_392764;
        }
    }
    ctx->pc = 0x392758u;
label_392758:
    // 0x392758: 0x10000002  b           . + 4 + (0x2 << 2)
label_39275c:
    if (ctx->pc == 0x39275Cu) {
        ctx->pc = 0x39275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392758u;
        // 0x39275c: 0x8ca50010  lw          $a1, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392760u;
        goto label_392760;
    }
    ctx->pc = 0x392758u;
    {
        const bool branch_taken_0x392758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392758u;
        // 0x39275c: 0x8ca50010  lw          $a1, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392758) {
            ctx->pc = 0x392764u;
            goto label_392764;
        }
    }
    ctx->pc = 0x392760u;
label_392760:
    // 0x392760: 0x8ca50014  lw          $a1, 0x14($a1)
    ctx->pc = 0x392760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_392764:
    // 0x392764: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x392764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_392768:
    // 0x392768: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x392768u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39276c:
    // 0x39276c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x39276cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_392770:
    // 0x392770: 0x40f809  jalr        $v0
label_392774:
    if (ctx->pc == 0x392774u) {
        ctx->pc = 0x392774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392770u;
        // 0x392774: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392778u;
        goto label_392778;
    }
    ctx->pc = 0x392770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392778u);
        ctx->pc = 0x392774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392770u;
        // 0x392774: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392770u, 0x392778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392778u;
label_392778:
    // 0x392778: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x392778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39277c:
    // 0x39277c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39277cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_392780:
    // 0x392780: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x392780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_392784:
    // 0x392784: 0x3e00008  jr          $ra
label_392788:
    if (ctx->pc == 0x392788u) {
        ctx->pc = 0x392788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392784u;
        // 0x392788: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39278Cu;
        goto label_39278c;
    }
    ctx->pc = 0x392784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392784u;
        // 0x392788: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39278Cu;
label_39278c:
    // 0x39278c: 0x0  nop
    ctx->pc = 0x39278cu;
    // NOP
}
