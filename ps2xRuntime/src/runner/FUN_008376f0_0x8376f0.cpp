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

// Function: FUN_008376f0
// Address: 0x8376f0 - 0x8377a4
void FUN_008376f0_0x8376f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008376f0_0x8376f0");
#endif

    switch (ctx->pc) {
        case 0x8376f0u: goto label_8376f0;
        case 0x8376f4u: goto label_8376f4;
        case 0x8376f8u: goto label_8376f8;
        case 0x8376fcu: goto label_8376fc;
        case 0x837700u: goto label_837700;
        case 0x837704u: goto label_837704;
        case 0x837708u: goto label_837708;
        case 0x83770cu: goto label_83770c;
        case 0x837710u: goto label_837710;
        case 0x837714u: goto label_837714;
        case 0x837718u: goto label_837718;
        case 0x83771cu: goto label_83771c;
        case 0x837720u: goto label_837720;
        case 0x837724u: goto label_837724;
        case 0x837728u: goto label_837728;
        case 0x83772cu: goto label_83772c;
        case 0x837730u: goto label_837730;
        case 0x837734u: goto label_837734;
        case 0x837738u: goto label_837738;
        case 0x83773cu: goto label_83773c;
        case 0x837740u: goto label_837740;
        case 0x837744u: goto label_837744;
        case 0x837748u: goto label_837748;
        case 0x83774cu: goto label_83774c;
        case 0x837750u: goto label_837750;
        case 0x837754u: goto label_837754;
        case 0x837758u: goto label_837758;
        case 0x83775cu: goto label_83775c;
        case 0x837760u: goto label_837760;
        case 0x837764u: goto label_837764;
        case 0x837768u: goto label_837768;
        case 0x83776cu: goto label_83776c;
        case 0x837770u: goto label_837770;
        case 0x837774u: goto label_837774;
        case 0x837778u: goto label_837778;
        case 0x83777cu: goto label_83777c;
        case 0x837780u: goto label_837780;
        case 0x837784u: goto label_837784;
        case 0x837788u: goto label_837788;
        case 0x83778cu: goto label_83778c;
        case 0x837790u: goto label_837790;
        case 0x837794u: goto label_837794;
        case 0x837798u: goto label_837798;
        case 0x83779cu: goto label_83779c;
        case 0x8377a0u: goto label_8377a0;
        default: break;
    }

    ctx->pc = 0x8376f0u;

label_8376f0:
    // 0x8376f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x8376f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_8376f4:
    // 0x8376f4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x8376f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_8376f8:
    // 0x8376f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x8376f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8376fc:
    // 0x8376fc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x8376fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_837700:
    // 0x837700: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x837700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_837704:
    // 0x837704: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x837704u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_837708:
    // 0x837708: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x837708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_83770c:
    // 0x83770c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x83770cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_837710:
    // 0x837710: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x837710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_837714:
    // 0x837714: 0x2650001c  addiu       $s0, $s2, 0x1C
    ctx->pc = 0x837714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_837718:
    // 0x837718: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x837718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_83771c:
    // 0x83771c: 0xc1e2c32  jal         func_78B0C8
label_837720:
    if (ctx->pc == 0x837720u) {
        ctx->pc = 0x837720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83771Cu;
        // 0x837720: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837724u;
        goto label_837724;
    }
    ctx->pc = 0x83771Cu;
    SET_GPR_U32(ctx, 31, 0x837724u);
    ctx->pc = 0x837720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83771Cu;
    // 0x837720: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B0C8u, 0x83771Cu, 0x837724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837724u;
label_837724:
    // 0x837724: 0x9242000e  lbu         $v0, 0xE($s2)
    ctx->pc = 0x837724u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 14)));
label_837728:
    // 0x837728: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_83772c:
    if (ctx->pc == 0x83772Cu) {
        ctx->pc = 0x83772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837728u;
        // 0x83772c: 0xa3a00005  sb          $zero, 0x5($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837730u;
        goto label_837730;
    }
    ctx->pc = 0x837728u;
    {
        const bool branch_taken_0x837728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837728u;
        // 0x83772c: 0xa3a00005  sb          $zero, 0x5($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837728) {
            ctx->pc = 0x837770u;
            goto label_837770;
        }
    }
    ctx->pc = 0x837730u;
label_837730:
    // 0x837730: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x837730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_837734:
    // 0x837734: 0x24534208  addiu       $s3, $v0, 0x4208
    ctx->pc = 0x837734u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 16904));
label_837738:
    // 0x837738: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x837738u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_83773c:
    // 0x83773c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x83773cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_837740:
    // 0x837740: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x837740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_837744:
    // 0x837744: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x837744u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_837748:
    // 0x837748: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x837748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_83774c:
    // 0x83774c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x83774cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837750:
    // 0x837750: 0x40f809  jalr        $v0
label_837754:
    if (ctx->pc == 0x837754u) {
        ctx->pc = 0x837754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837750u;
        // 0x837754: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837758u;
        goto label_837758;
    }
    ctx->pc = 0x837750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x837758u);
        ctx->pc = 0x837754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837750u;
        // 0x837754: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837750u, 0x837758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x837758u;
label_837758:
    // 0x837758: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x837758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83775c:
    // 0x83775c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x83775cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_837760:
    // 0x837760: 0x9242000e  lbu         $v0, 0xE($s2)
    ctx->pc = 0x837760u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 14)));
label_837764:
    // 0x837764: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x837764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_837768:
    // 0x837768: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_83776c:
    if (ctx->pc == 0x83776Cu) {
        ctx->pc = 0x83776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837768u;
        // 0x83776c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837770u;
        goto label_837770;
    }
    ctx->pc = 0x837768u;
    {
        const bool branch_taken_0x837768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837768u;
        // 0x83776c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837768) {
            ctx->pc = 0x837738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837738;
        }
    }
    ctx->pc = 0x837770u;
label_837770:
    // 0x837770: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x837770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_837774:
    // 0x837774: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x837774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_837778:
    // 0x837778: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x837778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_83777c:
    // 0x83777c: 0xc1e49e8  jal         func_7927A0
label_837780:
    if (ctx->pc == 0x837780u) {
        ctx->pc = 0x837780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83777Cu;
        // 0x837780: 0x8c440040  lw          $a0, 0x40($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837784u;
        goto label_837784;
    }
    ctx->pc = 0x83777Cu;
    SET_GPR_U32(ctx, 31, 0x837784u);
    ctx->pc = 0x837780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83777Cu;
    // 0x837780: 0x8c440040  lw          $a0, 0x40($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7927A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7927A0u, 0x83777Cu, 0x837784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837784u;
label_837784:
    // 0x837784: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x837784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_837788:
    // 0x837788: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x837788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_83778c:
    // 0x83778c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x83778cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_837790:
    // 0x837790: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x837790u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_837794:
    // 0x837794: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x837794u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_837798:
    // 0x837798: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x837798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_83779c:
    // 0x83779c: 0x3e00008  jr          $ra
label_8377a0:
    if (ctx->pc == 0x8377A0u) {
        ctx->pc = 0x8377A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83779Cu;
        // 0x8377a0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8377A4u;
        goto label_fallthrough_0x83779c;
    }
    ctx->pc = 0x83779Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8377A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83779Cu;
        // 0x8377a0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83779Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83779c:
    ctx->pc = 0x8377A4u;
}
