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

// Function: sub_004536D8
// Address: 0x4536d8 - 0x453778
void sub_004536D8_0x4536d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004536D8_0x4536d8");
#endif

    switch (ctx->pc) {
        case 0x4536d8u: goto label_4536d8;
        case 0x4536dcu: goto label_4536dc;
        case 0x4536e0u: goto label_4536e0;
        case 0x4536e4u: goto label_4536e4;
        case 0x4536e8u: goto label_4536e8;
        case 0x4536ecu: goto label_4536ec;
        case 0x4536f0u: goto label_4536f0;
        case 0x4536f4u: goto label_4536f4;
        case 0x4536f8u: goto label_4536f8;
        case 0x4536fcu: goto label_4536fc;
        case 0x453700u: goto label_453700;
        case 0x453704u: goto label_453704;
        case 0x453708u: goto label_453708;
        case 0x45370cu: goto label_45370c;
        case 0x453710u: goto label_453710;
        case 0x453714u: goto label_453714;
        case 0x453718u: goto label_453718;
        case 0x45371cu: goto label_45371c;
        case 0x453720u: goto label_453720;
        case 0x453724u: goto label_453724;
        case 0x453728u: goto label_453728;
        case 0x45372cu: goto label_45372c;
        case 0x453730u: goto label_453730;
        case 0x453734u: goto label_453734;
        case 0x453738u: goto label_453738;
        case 0x45373cu: goto label_45373c;
        case 0x453740u: goto label_453740;
        case 0x453744u: goto label_453744;
        case 0x453748u: goto label_453748;
        case 0x45374cu: goto label_45374c;
        case 0x453750u: goto label_453750;
        case 0x453754u: goto label_453754;
        case 0x453758u: goto label_453758;
        case 0x45375cu: goto label_45375c;
        case 0x453760u: goto label_453760;
        case 0x453764u: goto label_453764;
        case 0x453768u: goto label_453768;
        case 0x45376cu: goto label_45376c;
        case 0x453770u: goto label_453770;
        case 0x453774u: goto label_453774;
        default: break;
    }

    ctx->pc = 0x4536d8u;

label_4536d8:
    // 0x4536d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4536d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_4536dc:
    // 0x4536dc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4536dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_4536e0:
    // 0x4536e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4536e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_4536e4:
    // 0x4536e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4536e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_4536e8:
    // 0x4536e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4536e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_4536ec:
    // 0x4536ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4536ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_4536f0:
    // 0x4536f0: 0xc115ad6  jal         func_456B58
label_4536f4:
    if (ctx->pc == 0x4536F4u) {
        ctx->pc = 0x4536F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4536F0u;
        // 0x4536f4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4536F8u;
        goto label_4536f8;
    }
    ctx->pc = 0x4536F0u;
    SET_GPR_U32(ctx, 31, 0x4536F8u);
    ctx->pc = 0x4536F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4536F0u;
    // 0x4536f4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4536F0u, 0x4536F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4536F8u;
label_4536f8:
    // 0x4536f8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4536f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4536fc:
    // 0x4536fc: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x4536fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_453700:
    // 0x453700: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x453700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_453704:
    // 0x453704: 0xa0f809  jalr        $a1
label_453708:
    if (ctx->pc == 0x453708u) {
        ctx->pc = 0x453708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453704u;
        // 0x453708: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45370Cu;
        goto label_45370c;
    }
    ctx->pc = 0x453704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45370Cu);
        ctx->pc = 0x453708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453704u;
        // 0x453708: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453704u, 0x45370Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45370Cu;
label_45370c:
    // 0x45370c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45370cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_453710:
    // 0x453710: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x453710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_453714:
    // 0x453714: 0x24504750  addiu       $s0, $v0, 0x4750
    ctx->pc = 0x453714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18256));
label_453718:
    // 0x453718: 0x2613003c  addiu       $s3, $s0, 0x3C
    ctx->pc = 0x453718u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
label_45371c:
    // 0x45371c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x45371cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_453720:
    // 0x453720: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x453720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_453724:
    // 0x453724: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x453724u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_453728:
    // 0x453728: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x453728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_45372c:
    // 0x45372c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x45372cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_453730:
    // 0x453730: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x453730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_453734:
    // 0x453734: 0x40f809  jalr        $v0
label_453738:
    if (ctx->pc == 0x453738u) {
        ctx->pc = 0x453738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453734u;
        // 0x453738: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45373Cu;
        goto label_45373c;
    }
    ctx->pc = 0x453734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45373Cu);
        ctx->pc = 0x453738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453734u;
        // 0x453738: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453734u, 0x45373Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45373Cu;
label_45373c:
    // 0x45373c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x45373cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_453740:
    // 0x453740: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x453740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_453744:
    // 0x453744: 0xc11703a  jal         func_45C0E8
label_453748:
    if (ctx->pc == 0x453748u) {
        ctx->pc = 0x453748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453744u;
        // 0x453748: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45374Cu;
        goto label_45374c;
    }
    ctx->pc = 0x453744u;
    SET_GPR_U32(ctx, 31, 0x45374Cu);
    ctx->pc = 0x453748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453744u;
    // 0x453748: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x453744u, 0x45374Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45374Cu;
label_45374c:
    // 0x45374c: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x45374cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_453750:
    // 0x453750: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
label_453754:
    if (ctx->pc == 0x453754u) {
        ctx->pc = 0x453754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453750u;
        // 0x453754: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453758u;
        goto label_453758;
    }
    ctx->pc = 0x453750u;
    {
        const bool branch_taken_0x453750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x453750) {
            ctx->pc = 0x453754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x453750u;
            // 0x453754: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x453720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_453720;
        }
    }
    ctx->pc = 0x453758u;
label_453758:
    // 0x453758: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x453758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45375c:
    // 0x45375c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x45375cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_453760:
    // 0x453760: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x453760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_453764:
    // 0x453764: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x453764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_453768:
    // 0x453768: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x453768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_45376c:
    // 0x45376c: 0x3e00008  jr          $ra
label_453770:
    if (ctx->pc == 0x453770u) {
        ctx->pc = 0x453770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45376Cu;
        // 0x453770: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453774u;
        goto label_453774;
    }
    ctx->pc = 0x45376Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45376Cu;
        // 0x453770: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45376Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453774u;
label_453774:
    // 0x453774: 0x0  nop
    ctx->pc = 0x453774u;
    // NOP
}
