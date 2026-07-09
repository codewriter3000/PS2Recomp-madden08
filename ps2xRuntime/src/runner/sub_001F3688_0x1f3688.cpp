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

// Function: sub_001F3688
// Address: 0x1f3688 - 0x1f3790
void sub_001F3688_0x1f3688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3688_0x1f3688");
#endif

    switch (ctx->pc) {
        case 0x1f36b0u: goto label_1f36b0;
        case 0x1f36d0u: goto label_1f36d0;
        case 0x1f36e8u: goto label_1f36e8;
        case 0x1f36fcu: goto label_1f36fc;
        case 0x1f3710u: goto label_1f3710;
        case 0x1f3738u: goto label_1f3738;
        default: break;
    }

    ctx->pc = 0x1f3688u;

    // 0x1f3688: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f3688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f368c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1f368cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3690: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1f3690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1f3694: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1f3694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1f3698: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f3698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f369c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f369cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f36a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f36a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f36a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f36a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f36a8: 0xc082ea2  jal         func_20BA88
    ctx->pc = 0x1F36A8u;
    SET_GPR_U32(ctx, 31, 0x1F36B0u);
    ctx->pc = 0x1F36ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F36A8u;
    // 0x1f36ac: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BA88u, 0x1F36A8u, 0x1F36B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F36B0u;
label_1f36b0:
    // 0x1f36b0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f36b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f36b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f36b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f36b8: 0x24a50068  addiu       $a1, $a1, 0x68
    ctx->pc = 0x1f36b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 104));
    // 0x1f36bc: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x1f36bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f36c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f36c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f36c4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1f36c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f36c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F36C8u;
    SET_GPR_U32(ctx, 31, 0x1F36D0u);
    ctx->pc = 0x1F36CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F36C8u;
    // 0x1f36cc: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F36C8u, 0x1F36D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F36D0u;
label_1f36d0:
    // 0x1f36d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f36d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f36d4: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F36D4u;
    {
        const bool branch_taken_0x1f36d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F36D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F36D4u;
        // 0x1f36d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f36d4) {
            ctx->pc = 0x1F373Cu;
            goto label_1f373c;
        }
    }
    ctx->pc = 0x1F36DCu;
    // 0x1f36dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f36dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f36e0: 0xc07e4d8  jal         func_1F9360
    ctx->pc = 0x1F36E0u;
    SET_GPR_U32(ctx, 31, 0x1F36E8u);
    ctx->pc = 0x1F36E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F36E0u;
    // 0x1f36e4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9360u, 0x1F36E0u, 0x1F36E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F36E8u;
label_1f36e8:
    // 0x1f36e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f36e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f36ec: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F36ECu;
    {
        const bool branch_taken_0x1f36ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F36F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F36ECu;
        // 0x1f36f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f36ec) {
            ctx->pc = 0x1F373Cu;
            goto label_1f373c;
        }
    }
    ctx->pc = 0x1F36F4u;
    // 0x1f36f4: 0xc19aafa  jal         func_66ABE8
    ctx->pc = 0x1F36F4u;
    SET_GPR_U32(ctx, 31, 0x1F36FCu);
    ctx->pc = 0x1F36F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F36F4u;
    // 0x1f36f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ABE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ABE8u, 0x1F36F4u, 0x1F36FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F36FCu;
label_1f36fc:
    // 0x1f36fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f36fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3700: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1F3700u;
    {
        const bool branch_taken_0x1f3700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3700) {
            ctx->pc = 0x1F373Cu;
            goto label_1f373c;
        }
    }
    ctx->pc = 0x1F3708u;
    // 0x1f3708: 0xc06791a  jal         func_19E468
    ctx->pc = 0x1F3708u;
    SET_GPR_U32(ctx, 31, 0x1F3710u);
    ctx->pc = 0x1F370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3708u;
    // 0x1f370c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E468u, 0x1F3708u, 0x1F3710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3710u;
label_1f3710:
    // 0x1f3710: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f3710u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3714: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F3714u;
    {
        const bool branch_taken_0x1f3714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3714u;
        // 0x1f3718: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3714) {
            ctx->pc = 0x1F373Cu;
            goto label_1f373c;
        }
    }
    ctx->pc = 0x1F371Cu;
    // 0x1f371c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x1f371cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x1f3720: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x1f3720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x1f3724: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1f3724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1f3728: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x1f3728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x1f372c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f372cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3730: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1F3730u;
    SET_GPR_U32(ctx, 31, 0x1F3738u);
    ctx->pc = 0x1F3734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3730u;
    // 0x1f3734: 0xa3a2000c  sb          $v0, 0xC($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1F3730u, 0x1F3738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3738u;
label_1f3738:
    // 0x1f3738: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f3738u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f373c:
    // 0x1f373c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F373Cu;
    {
        const bool branch_taken_0x1f373c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F373Cu;
        // 0x1f3740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f373c) {
            ctx->pc = 0x1F3760u;
            goto label_1f3760;
        }
    }
    ctx->pc = 0x1F3744u;
    // 0x1f3744: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f3744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f3748: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3748u;
    {
        const bool branch_taken_0x1f3748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3748u;
        // 0x1f374c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3748) {
            ctx->pc = 0x1F3760u;
            goto label_1f3760;
        }
    }
    ctx->pc = 0x1F3750u;
    // 0x1f3750: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3750u;
    {
        const bool branch_taken_0x1f3750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F3754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3750u;
        // 0x1f3754: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3750) {
            ctx->pc = 0x1F3760u;
            goto label_1f3760;
        }
    }
    ctx->pc = 0x1F3758u;
    // 0x1f3758: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3758u;
    {
        const bool branch_taken_0x1f3758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3758u;
        // 0x1f375c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3758) {
            ctx->pc = 0x1F3768u;
            goto label_1f3768;
        }
    }
    ctx->pc = 0x1F3760u;
label_1f3760:
    // 0x1f3760: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f3760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3764: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f3764u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f3768:
    // 0x1f3768: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1f3768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f376c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1f376cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f3770: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x1f3770u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x1f3774: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f3774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f3778: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f3778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f377c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F377Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F377Cu;
        // 0x1f3780: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F377Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3784u;
    // 0x1f3784: 0x0  nop
    ctx->pc = 0x1f3784u;
    // NOP
    // 0x1f3788: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1f3788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f378c: 0x0  nop
    ctx->pc = 0x1f378cu;
    // NOP
}
