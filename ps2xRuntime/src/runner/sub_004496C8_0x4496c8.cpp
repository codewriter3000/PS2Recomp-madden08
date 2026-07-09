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

// Function: sub_004496C8
// Address: 0x4496c8 - 0x4497b8
void sub_004496C8_0x4496c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004496C8_0x4496c8");
#endif

    switch (ctx->pc) {
        case 0x4496c8u: goto label_4496c8;
        case 0x4496ccu: goto label_4496cc;
        case 0x4496d0u: goto label_4496d0;
        case 0x4496d4u: goto label_4496d4;
        case 0x4496d8u: goto label_4496d8;
        case 0x4496dcu: goto label_4496dc;
        case 0x4496e0u: goto label_4496e0;
        case 0x4496e4u: goto label_4496e4;
        case 0x4496e8u: goto label_4496e8;
        case 0x4496ecu: goto label_4496ec;
        case 0x4496f0u: goto label_4496f0;
        case 0x4496f4u: goto label_4496f4;
        case 0x4496f8u: goto label_4496f8;
        case 0x4496fcu: goto label_4496fc;
        case 0x449700u: goto label_449700;
        case 0x449704u: goto label_449704;
        case 0x449708u: goto label_449708;
        case 0x44970cu: goto label_44970c;
        case 0x449710u: goto label_449710;
        case 0x449714u: goto label_449714;
        case 0x449718u: goto label_449718;
        case 0x44971cu: goto label_44971c;
        case 0x449720u: goto label_449720;
        case 0x449724u: goto label_449724;
        case 0x449728u: goto label_449728;
        case 0x44972cu: goto label_44972c;
        case 0x449730u: goto label_449730;
        case 0x449734u: goto label_449734;
        case 0x449738u: goto label_449738;
        case 0x44973cu: goto label_44973c;
        case 0x449740u: goto label_449740;
        case 0x449744u: goto label_449744;
        case 0x449748u: goto label_449748;
        case 0x44974cu: goto label_44974c;
        case 0x449750u: goto label_449750;
        case 0x449754u: goto label_449754;
        case 0x449758u: goto label_449758;
        case 0x44975cu: goto label_44975c;
        case 0x449760u: goto label_449760;
        case 0x449764u: goto label_449764;
        case 0x449768u: goto label_449768;
        case 0x44976cu: goto label_44976c;
        case 0x449770u: goto label_449770;
        case 0x449774u: goto label_449774;
        case 0x449778u: goto label_449778;
        case 0x44977cu: goto label_44977c;
        case 0x449780u: goto label_449780;
        case 0x449784u: goto label_449784;
        case 0x449788u: goto label_449788;
        case 0x44978cu: goto label_44978c;
        case 0x449790u: goto label_449790;
        case 0x449794u: goto label_449794;
        case 0x449798u: goto label_449798;
        case 0x44979cu: goto label_44979c;
        case 0x4497a0u: goto label_4497a0;
        case 0x4497a4u: goto label_4497a4;
        case 0x4497a8u: goto label_4497a8;
        case 0x4497acu: goto label_4497ac;
        case 0x4497b0u: goto label_4497b0;
        case 0x4497b4u: goto label_4497b4;
        default: break;
    }

    ctx->pc = 0x4496c8u;

label_4496c8:
    // 0x4496c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4496c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4496cc:
    // 0x4496cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4496ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4496d0:
    // 0x4496d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4496d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4496d4:
    // 0x4496d4: 0xc1a0036  jal         func_6800D8
label_4496d8:
    if (ctx->pc == 0x4496D8u) {
        ctx->pc = 0x4496D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4496D4u;
        // 0x4496d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4496DCu;
        goto label_4496dc;
    }
    ctx->pc = 0x4496D4u;
    SET_GPR_U32(ctx, 31, 0x4496DCu);
    ctx->pc = 0x4496D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4496D4u;
    // 0x4496d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6800D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6800D8u, 0x4496D4u, 0x4496DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4496DCu;
label_4496dc:
    // 0x4496dc: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_4496e0:
    if (ctx->pc == 0x4496E0u) {
        ctx->pc = 0x4496E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4496DCu;
        // 0x4496e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4496E4u;
        goto label_4496e4;
    }
    ctx->pc = 0x4496DCu;
    {
        const bool branch_taken_0x4496dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4496dc) {
            ctx->pc = 0x4496E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4496DCu;
            // 0x4496e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x449708u;
            goto label_449708;
        }
    }
    ctx->pc = 0x4496E4u;
label_4496e4:
    // 0x4496e4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4496e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4496e8:
    // 0x4496e8: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_4496ec:
    if (ctx->pc == 0x4496ECu) {
        ctx->pc = 0x4496ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4496E8u;
        // 0x4496ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4496F0u;
        goto label_4496f0;
    }
    ctx->pc = 0x4496E8u;
    {
        const bool branch_taken_0x4496e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4496ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4496E8u;
        // 0x4496ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4496e8) {
            ctx->pc = 0x449708u;
            goto label_449708;
        }
    }
    ctx->pc = 0x4496F0u;
label_4496f0:
    // 0x4496f0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x4496f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_4496f4:
    // 0x4496f4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x4496f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_4496f8:
    // 0x4496f8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x4496f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_4496fc:
    // 0x4496fc: 0x60f809  jalr        $v1
label_449700:
    if (ctx->pc == 0x449700u) {
        ctx->pc = 0x449700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4496FCu;
        // 0x449700: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449704u;
        goto label_449704;
    }
    ctx->pc = 0x4496FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x449704u);
        ctx->pc = 0x449700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4496FCu;
        // 0x449700: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4496FCu, 0x449704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449704u;
label_449704:
    // 0x449704: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x449704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_449708:
    // 0x449708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44970c:
    // 0x44970c: 0x3e00008  jr          $ra
label_449710:
    if (ctx->pc == 0x449710u) {
        ctx->pc = 0x449710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44970Cu;
        // 0x449710: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449714u;
        goto label_449714;
    }
    ctx->pc = 0x44970Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44970Cu;
        // 0x449710: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44970Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449714u;
label_449714:
    // 0x449714: 0x0  nop
    ctx->pc = 0x449714u;
    // NOP
label_449718:
    // 0x449718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x449718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44971c:
    // 0x44971c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x44971cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_449720:
    // 0x449720: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x449720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_449724:
    // 0x449724: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x449724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_449728:
    // 0x449728: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x449728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_44972c:
    // 0x44972c: 0x84660038  lh          $a2, 0x38($v1)
    ctx->pc = 0x44972cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_449730:
    // 0x449730: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x449730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_449734:
    // 0x449734: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x449734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_449738:
    // 0x449738: 0x40f809  jalr        $v0
label_44973c:
    if (ctx->pc == 0x44973Cu) {
        ctx->pc = 0x44973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449738u;
        // 0x44973c: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449740u;
        goto label_449740;
    }
    ctx->pc = 0x449738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449740u);
        ctx->pc = 0x44973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449738u;
        // 0x44973c: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449738u, 0x449740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449740u;
label_449740:
    // 0x449740: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x449740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_449744:
    // 0x449744: 0x3e00008  jr          $ra
label_449748:
    if (ctx->pc == 0x449748u) {
        ctx->pc = 0x449748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449744u;
        // 0x449748: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44974Cu;
        goto label_44974c;
    }
    ctx->pc = 0x449744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449744u;
        // 0x449748: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44974Cu;
label_44974c:
    // 0x44974c: 0x0  nop
    ctx->pc = 0x44974cu;
    // NOP
label_449750:
    // 0x449750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x449750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_449754:
    // 0x449754: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x449754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_449758:
    // 0x449758: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x449758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44975c:
    // 0x44975c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x44975cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_449760:
    // 0x449760: 0x84660038  lh          $a2, 0x38($v1)
    ctx->pc = 0x449760u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_449764:
    // 0x449764: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x449764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_449768:
    // 0x449768: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x449768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_44976c:
    // 0x44976c: 0x40f809  jalr        $v0
label_449770:
    if (ctx->pc == 0x449770u) {
        ctx->pc = 0x449770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44976Cu;
        // 0x449770: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449774u;
        goto label_449774;
    }
    ctx->pc = 0x44976Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449774u);
        ctx->pc = 0x449770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44976Cu;
        // 0x449770: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44976Cu, 0x449774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449774u;
label_449774:
    // 0x449774: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x449774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_449778:
    // 0x449778: 0x3e00008  jr          $ra
label_44977c:
    if (ctx->pc == 0x44977Cu) {
        ctx->pc = 0x44977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449778u;
        // 0x44977c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449780u;
        goto label_449780;
    }
    ctx->pc = 0x449778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449778u;
        // 0x44977c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449780u;
label_449780:
    // 0x449780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x449780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_449784:
    // 0x449784: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x449784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_449788:
    // 0x449788: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x449788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_44978c:
    // 0x44978c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x44978cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_449790:
    // 0x449790: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x449790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_449794:
    // 0x449794: 0x84660038  lh          $a2, 0x38($v1)
    ctx->pc = 0x449794u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_449798:
    // 0x449798: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x449798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_44979c:
    // 0x44979c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x44979cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_4497a0:
    // 0x4497a0: 0x40f809  jalr        $v0
label_4497a4:
    if (ctx->pc == 0x4497A4u) {
        ctx->pc = 0x4497A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4497A0u;
        // 0x4497a4: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4497A8u;
        goto label_4497a8;
    }
    ctx->pc = 0x4497A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4497A8u);
        ctx->pc = 0x4497A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4497A0u;
        // 0x4497a4: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4497A0u, 0x4497A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4497A8u;
label_4497a8:
    // 0x4497a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4497a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_4497ac:
    // 0x4497ac: 0x3e00008  jr          $ra
label_4497b0:
    if (ctx->pc == 0x4497B0u) {
        ctx->pc = 0x4497B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4497ACu;
        // 0x4497b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4497B4u;
        goto label_4497b4;
    }
    ctx->pc = 0x4497ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4497B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4497ACu;
        // 0x4497b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4497ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4497B4u;
label_4497b4:
    // 0x4497b4: 0x0  nop
    ctx->pc = 0x4497b4u;
    // NOP
}
