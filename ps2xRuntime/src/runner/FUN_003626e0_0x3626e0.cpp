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

// Function: FUN_003626e0
// Address: 0x3626e0 - 0x362794
void FUN_003626e0_0x3626e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003626e0_0x3626e0");
#endif

    switch (ctx->pc) {
        case 0x3626e0u: goto label_3626e0;
        case 0x3626e4u: goto label_3626e4;
        case 0x3626e8u: goto label_3626e8;
        case 0x3626ecu: goto label_3626ec;
        case 0x3626f0u: goto label_3626f0;
        case 0x3626f4u: goto label_3626f4;
        case 0x3626f8u: goto label_3626f8;
        case 0x3626fcu: goto label_3626fc;
        case 0x362700u: goto label_362700;
        case 0x362704u: goto label_362704;
        case 0x362708u: goto label_362708;
        case 0x36270cu: goto label_36270c;
        case 0x362710u: goto label_362710;
        case 0x362714u: goto label_362714;
        case 0x362718u: goto label_362718;
        case 0x36271cu: goto label_36271c;
        case 0x362720u: goto label_362720;
        case 0x362724u: goto label_362724;
        case 0x362728u: goto label_362728;
        case 0x36272cu: goto label_36272c;
        case 0x362730u: goto label_362730;
        case 0x362734u: goto label_362734;
        case 0x362738u: goto label_362738;
        case 0x36273cu: goto label_36273c;
        case 0x362740u: goto label_362740;
        case 0x362744u: goto label_362744;
        case 0x362748u: goto label_362748;
        case 0x36274cu: goto label_36274c;
        case 0x362750u: goto label_362750;
        case 0x362754u: goto label_362754;
        case 0x362758u: goto label_362758;
        case 0x36275cu: goto label_36275c;
        case 0x362760u: goto label_362760;
        case 0x362764u: goto label_362764;
        case 0x362768u: goto label_362768;
        case 0x36276cu: goto label_36276c;
        case 0x362770u: goto label_362770;
        case 0x362774u: goto label_362774;
        case 0x362778u: goto label_362778;
        case 0x36277cu: goto label_36277c;
        case 0x362780u: goto label_362780;
        case 0x362784u: goto label_362784;
        case 0x362788u: goto label_362788;
        case 0x36278cu: goto label_36278c;
        case 0x362790u: goto label_362790;
        default: break;
    }

    ctx->pc = 0x3626e0u;

label_3626e0:
    // 0x3626e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3626e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3626e4:
    // 0x3626e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3626e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3626e8:
    // 0x3626e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3626e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3626ec:
    // 0x3626ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3626ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3626f0:
    // 0x3626f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3626f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3626f4:
    // 0x3626f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3626f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3626f8:
    // 0x3626f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3626f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3626fc:
    // 0x3626fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3626fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_362700:
    // 0x362700: 0x8e32002c  lw          $s2, 0x2C($s1)
    ctx->pc = 0x362700u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_362704:
    // 0x362704: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
label_362708:
    if (ctx->pc == 0x362708u) {
        ctx->pc = 0x362708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362704u;
        // 0x362708: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36270Cu;
        goto label_36270c;
    }
    ctx->pc = 0x362704u;
    {
        const bool branch_taken_0x362704 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x362708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362704u;
        // 0x362708: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362704) {
            ctx->pc = 0x362730u;
            goto label_362730;
        }
    }
    ctx->pc = 0x36270Cu;
label_36270c:
    // 0x36270c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36270cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362710:
    // 0x362710: 0xc116efa  jal         func_45BBE8
label_362714:
    if (ctx->pc == 0x362714u) {
        ctx->pc = 0x362714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362710u;
        // 0x362714: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362718u;
        goto label_362718;
    }
    ctx->pc = 0x362710u;
    SET_GPR_U32(ctx, 31, 0x362718u);
    ctx->pc = 0x362714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362710u;
    // 0x362714: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x362710u, 0x362718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362718u;
label_362718:
    // 0x362718: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x362718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_36271c:
    // 0x36271c: 0xc0dd52c  jal         func_3754B0
label_362720:
    if (ctx->pc == 0x362720u) {
        ctx->pc = 0x362720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36271Cu;
        // 0x362720: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362724u;
        goto label_362724;
    }
    ctx->pc = 0x36271Cu;
    SET_GPR_U32(ctx, 31, 0x362724u);
    ctx->pc = 0x362720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36271Cu;
    // 0x362720: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3754B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3754B0u, 0x36271Cu, 0x362724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362724u;
label_362724:
    // 0x362724: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x362724u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_362728:
    // 0x362728: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_36272c:
    if (ctx->pc == 0x36272Cu) {
        ctx->pc = 0x36272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362728u;
        // 0x36272c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362730u;
        goto label_362730;
    }
    ctx->pc = 0x362728u;
    {
        const bool branch_taken_0x362728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x362728) {
            ctx->pc = 0x36272Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x362728u;
            // 0x36272c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x362710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_362710;
        }
    }
    ctx->pc = 0x362730u;
label_362730:
    // 0x362730: 0xae3300c4  sw          $s3, 0xC4($s1)
    ctx->pc = 0x362730u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 19));
label_362734:
    // 0x362734: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x362734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_362738:
    // 0x362738: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x362738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36273c:
    // 0x36273c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36273cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_362740:
    // 0x362740: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x362740u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_362744:
    // 0x362744: 0x8cc4000c  lw          $a0, 0xC($a2)
    ctx->pc = 0x362744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_362748:
    // 0x362748: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x362748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_36274c:
    // 0x36274c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x36274cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_362750:
    // 0x362750: 0x84660020  lh          $a2, 0x20($v1)
    ctx->pc = 0x362750u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_362754:
    // 0x362754: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x362754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_362758:
    // 0x362758: 0x40f809  jalr        $v0
label_36275c:
    if (ctx->pc == 0x36275Cu) {
        ctx->pc = 0x36275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362758u;
        // 0x36275c: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362760u;
        goto label_362760;
    }
    ctx->pc = 0x362758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x362760u);
        ctx->pc = 0x36275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362758u;
        // 0x36275c: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362758u, 0x362760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362760u;
label_362760:
    // 0x362760: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x362760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362764:
    // 0x362764: 0x8e2400c0  lw          $a0, 0xC0($s1)
    ctx->pc = 0x362764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_362768:
    // 0x362768: 0xc115d5a  jal         func_457568
label_36276c:
    if (ctx->pc == 0x36276Cu) {
        ctx->pc = 0x36276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362768u;
        // 0x36276c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362770u;
        goto label_362770;
    }
    ctx->pc = 0x362768u;
    SET_GPR_U32(ctx, 31, 0x362770u);
    ctx->pc = 0x36276Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362768u;
    // 0x36276c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x362768u, 0x362770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362770u;
label_362770:
    // 0x362770: 0xae3000c0  sw          $s0, 0xC0($s1)
    ctx->pc = 0x362770u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 16));
label_362774:
    // 0x362774: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x362774u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362778:
    // 0x362778: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x362778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36277c:
    // 0x36277c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36277cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_362780:
    // 0x362780: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x362780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362784:
    // 0x362784: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x362784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362788:
    // 0x362788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36278c:
    // 0x36278c: 0x3e00008  jr          $ra
label_362790:
    if (ctx->pc == 0x362790u) {
        ctx->pc = 0x362790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36278Cu;
        // 0x362790: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362794u;
        goto label_fallthrough_0x36278c;
    }
    ctx->pc = 0x36278Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36278Cu;
        // 0x362790: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36278Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36278c:
    ctx->pc = 0x362794u;
}
