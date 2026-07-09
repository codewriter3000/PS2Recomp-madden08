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

// Function: sub_005E7788
// Address: 0x5e7788 - 0x5e79a8
void sub_005E7788_0x5e7788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E7788_0x5e7788");
#endif

    switch (ctx->pc) {
        case 0x5e7800u: goto label_5e7800;
        case 0x5e7818u: goto label_5e7818;
        case 0x5e7848u: goto label_5e7848;
        case 0x5e7860u: goto label_5e7860;
        case 0x5e7888u: goto label_5e7888;
        case 0x5e78a0u: goto label_5e78a0;
        case 0x5e78e0u: goto label_5e78e0;
        case 0x5e78ecu: goto label_5e78ec;
        case 0x5e78f4u: goto label_5e78f4;
        case 0x5e78fcu: goto label_5e78fc;
        case 0x5e7904u: goto label_5e7904;
        case 0x5e790cu: goto label_5e790c;
        case 0x5e7914u: goto label_5e7914;
        case 0x5e791cu: goto label_5e791c;
        case 0x5e7928u: goto label_5e7928;
        case 0x5e7930u: goto label_5e7930;
        case 0x5e794cu: goto label_5e794c;
        case 0x5e795cu: goto label_5e795c;
        case 0x5e7968u: goto label_5e7968;
        case 0x5e7990u: goto label_5e7990;
        default: break;
    }

    ctx->pc = 0x5e7788u;

    // 0x5e7788: 0x8f829a3c  lw          $v0, -0x65C4($gp)
    ctx->pc = 0x5e7788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941244)));
    // 0x5e778c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e778cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e7790: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e7790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e7794: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e7794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e7798: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x5e7798u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e779c: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x5E779Cu;
    {
        const bool branch_taken_0x5e779c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E77A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E779Cu;
        // 0x5e77a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e779c) {
            ctx->pc = 0x5E78B4u;
            goto label_5e78b4;
        }
    }
    ctx->pc = 0x5E77A4u;
    // 0x5e77a4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5e77a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5e77a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5e77a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5e77ac: 0x24426860  addiu       $v0, $v0, 0x6860
    ctx->pc = 0x5e77acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26720));
    // 0x5e77b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5e77b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e77b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5e77b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5e77b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e77b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e77bc: 0x10a4001d  beq         $a1, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5E77BCu;
    {
        const bool branch_taken_0x5e77bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x5E77C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E77BCu;
        // 0x5e77c0: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e77bc) {
            ctx->pc = 0x5E7834u;
            goto label_5e7834;
        }
    }
    ctx->pc = 0x5E77C4u;
    // 0x5e77c4: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x5e77c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5e77c8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E77C8u;
    {
        const bool branch_taken_0x5e77c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e77c8) {
            ctx->pc = 0x5E77CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E77C8u;
            // 0x5e77cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E77E0u;
            goto label_5e77e0;
        }
    }
    ctx->pc = 0x5E77D0u;
    // 0x5e77d0: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E77D0u;
    {
        const bool branch_taken_0x5e77d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e77d0) {
            ctx->pc = 0x5E77D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E77D0u;
            // 0x5e77d4: 0x8e020034  lw          $v0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E77F0u;
            goto label_5e77f0;
        }
    }
    ctx->pc = 0x5E77D8u;
    // 0x5e77d8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x5E77D8u;
    {
        const bool branch_taken_0x5e77d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E77DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E77D8u;
        // 0x5e77dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e77d8) {
            ctx->pc = 0x5E78B8u;
            goto label_5e78b8;
        }
    }
    ctx->pc = 0x5E77E0u;
label_5e77e0:
    // 0x5e77e0: 0x50a20026  beql        $a1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5E77E0u;
    {
        const bool branch_taken_0x5e77e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x5e77e0) {
            ctx->pc = 0x5E77E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E77E0u;
            // 0x5e77e4: 0x8e020034  lw          $v0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E787Cu;
            goto label_5e787c;
        }
    }
    ctx->pc = 0x5E77E8u;
    // 0x5e77e8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x5E77E8u;
    {
        const bool branch_taken_0x5e77e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E77ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E77E8u;
        // 0x5e77ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e77e8) {
            ctx->pc = 0x5E78B8u;
            goto label_5e78b8;
        }
    }
    ctx->pc = 0x5E77F0u;
label_5e77f0:
    // 0x5e77f0: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x5E77F0u;
    {
        const bool branch_taken_0x5e77f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e77f0) {
            ctx->pc = 0x5E77F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E77F0u;
            // 0x5e77f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E78B8u;
            goto label_5e78b8;
        }
    }
    ctx->pc = 0x5E77F8u;
    // 0x5e77f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e77f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e77fc: 0x0  nop
    ctx->pc = 0x5e77fcu;
    // NOP
label_5e7800:
    // 0x5e7800: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x5e7800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x5e7804: 0x24060082  addiu       $a2, $zero, 0x82
    ctx->pc = 0x5e7804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x5e7808: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x5e7808u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5e780c: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x5e780cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5e7810: 0xc162e72  jal         func_58B9C8
    ctx->pc = 0x5E7810u;
    SET_GPR_U32(ctx, 31, 0x5E7818u);
    ctx->pc = 0x5E7814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7810u;
    // 0x5e7814: 0x24090060  addiu       $t1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9C8u, 0x5E7810u, 0x5E7818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7818u;
label_5e7818:
    // 0x5e7818: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5e7818u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5e781c: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x5e781cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x5e7820: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5e7820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e7824: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5E7824u;
    {
        const bool branch_taken_0x5e7824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E7828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7824u;
        // 0x5e7828: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7824) {
            ctx->pc = 0x5E7800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7800;
        }
    }
    ctx->pc = 0x5E782Cu;
    // 0x5e782c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5E782Cu;
    {
        const bool branch_taken_0x5e782c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E782Cu;
        // 0x5e7830: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e782c) {
            ctx->pc = 0x5E78B8u;
            goto label_5e78b8;
        }
    }
    ctx->pc = 0x5E7834u;
label_5e7834:
    // 0x5e7834: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x5e7834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x5e7838: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x5E7838u;
    {
        const bool branch_taken_0x5e7838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e7838) {
            ctx->pc = 0x5E783Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E7838u;
            // 0x5e783c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E78B8u;
            goto label_5e78b8;
        }
    }
    ctx->pc = 0x5E7840u;
    // 0x5e7840: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e7840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7844: 0x0  nop
    ctx->pc = 0x5e7844u;
    // NOP
label_5e7848:
    // 0x5e7848: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x5e7848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x5e784c: 0x240600a0  addiu       $a2, $zero, 0xA0
    ctx->pc = 0x5e784cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x5e7850: 0x2407002d  addiu       $a3, $zero, 0x2D
    ctx->pc = 0x5e7850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x5e7854: 0x24080021  addiu       $t0, $zero, 0x21
    ctx->pc = 0x5e7854u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5e7858: 0xc162e72  jal         func_58B9C8
    ctx->pc = 0x5E7858u;
    SET_GPR_U32(ctx, 31, 0x5E7860u);
    ctx->pc = 0x5E785Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7858u;
    // 0x5e785c: 0x24090060  addiu       $t1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9C8u, 0x5E7858u, 0x5E7860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7860u;
label_5e7860:
    // 0x5e7860: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5e7860u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5e7864: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x5e7864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x5e7868: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5e7868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e786c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5E786Cu;
    {
        const bool branch_taken_0x5e786c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E7870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E786Cu;
        // 0x5e7870: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e786c) {
            ctx->pc = 0x5E7848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7848;
        }
    }
    ctx->pc = 0x5E7874u;
    // 0x5e7874: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5E7874u;
    {
        const bool branch_taken_0x5e7874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7874u;
        // 0x5e7878: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7874) {
            ctx->pc = 0x5E78B8u;
            goto label_5e78b8;
        }
    }
    ctx->pc = 0x5E787Cu;
label_5e787c:
    // 0x5e787c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x5E787Cu;
    {
        const bool branch_taken_0x5e787c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e787c) {
            ctx->pc = 0x5E7880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E787Cu;
            // 0x5e7880: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E78B8u;
            goto label_5e78b8;
        }
    }
    ctx->pc = 0x5E7884u;
    // 0x5e7884: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e7884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5e7888:
    // 0x5e7888: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x5e7888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x5e788c: 0x2406002d  addiu       $a2, $zero, 0x2D
    ctx->pc = 0x5e788cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x5e7890: 0x24070082  addiu       $a3, $zero, 0x82
    ctx->pc = 0x5e7890u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x5e7894: 0x24080021  addiu       $t0, $zero, 0x21
    ctx->pc = 0x5e7894u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5e7898: 0xc162e72  jal         func_58B9C8
    ctx->pc = 0x5E7898u;
    SET_GPR_U32(ctx, 31, 0x5E78A0u);
    ctx->pc = 0x5E789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7898u;
    // 0x5e789c: 0x24090060  addiu       $t1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9C8u, 0x5E7898u, 0x5E78A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E78A0u;
label_5e78a0:
    // 0x5e78a0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5e78a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5e78a4: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x5e78a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x5e78a8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5e78a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e78ac: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5E78ACu;
    {
        const bool branch_taken_0x5e78ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E78B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E78ACu;
        // 0x5e78b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e78ac) {
            ctx->pc = 0x5E7888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7888;
        }
    }
    ctx->pc = 0x5E78B4u;
label_5e78b4:
    // 0x5e78b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e78b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5e78b8:
    // 0x5e78b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e78b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e78bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e78bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e78c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5E78C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E78C0u;
        // 0x5e78c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E78C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E78C8u;
    // 0x5e78c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e78c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e78cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e78ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e78d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e78d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e78d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e78d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e78d8: 0xc179d5c  jal         func_5E7570
    ctx->pc = 0x5E78D8u;
    SET_GPR_U32(ctx, 31, 0x5E78E0u);
    ctx->pc = 0x5E78DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E78D8u;
    // 0x5e78dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7570u, 0x5E78D8u, 0x5E78E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E78E0u;
label_5e78e0:
    // 0x5e78e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5e78e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e78e4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5E78E4u;
    SET_GPR_U32(ctx, 31, 0x5E78ECu);
    ctx->pc = 0x5E78E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E78E4u;
    // 0x5e78e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5E78E4u, 0x5E78ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E78ECu;
label_5e78ec:
    // 0x5e78ec: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5E78ECu;
    SET_GPR_U32(ctx, 31, 0x5E78F4u);
    ctx->pc = 0x5E78F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E78ECu;
    // 0x5e78f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5E78ECu, 0x5E78F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E78F4u;
label_5e78f4:
    // 0x5e78f4: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5E78F4u;
    SET_GPR_U32(ctx, 31, 0x5E78FCu);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5E78F4u, 0x5E78FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E78FCu;
label_5e78fc:
    // 0x5e78fc: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x5E78FCu;
    SET_GPR_U32(ctx, 31, 0x5E7904u);
    ctx->pc = 0x5E7900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E78FCu;
    // 0x5e7900: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x5E78FCu, 0x5E7904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7904u;
label_5e7904:
    // 0x5e7904: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5E7904u;
    SET_GPR_U32(ctx, 31, 0x5E790Cu);
    ctx->pc = 0x5E7908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7904u;
    // 0x5e7908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5E7904u, 0x5E790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E790Cu;
label_5e790c:
    // 0x5e790c: 0xc164b84  jal         func_592E10
    ctx->pc = 0x5E790Cu;
    SET_GPR_U32(ctx, 31, 0x5E7914u);
    ctx->pc = 0x5E7910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E790Cu;
    // 0x5e7910: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x5E790Cu, 0x5E7914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7914u;
label_5e7914:
    // 0x5e7914: 0xc164c94  jal         func_593250
    ctx->pc = 0x5E7914u;
    SET_GPR_U32(ctx, 31, 0x5E791Cu);
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x5E7914u, 0x5E791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E791Cu;
label_5e791c:
    // 0x5e791c: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E791Cu;
    {
        const bool branch_taken_0x5e791c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E791Cu;
        // 0x5e7920: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e791c) {
            ctx->pc = 0x5E7944u;
            goto label_5e7944;
        }
    }
    ctx->pc = 0x5E7924u;
    // 0x5e7924: 0x0  nop
    ctx->pc = 0x5e7924u;
    // NOP
label_5e7928:
    // 0x5e7928: 0xc179dd6  jal         func_5E7758
    ctx->pc = 0x5E7928u;
    SET_GPR_U32(ctx, 31, 0x5E7930u);
    ctx->pc = 0x5E792Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7928u;
    // 0x5e792c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7758u, 0x5E7928u, 0x5E7930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7930u;
label_5e7930:
    // 0x5e7930: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5e7930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5e7934: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x5e7934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5e7938: 0x0  nop
    ctx->pc = 0x5e7938u;
    // NOP
    // 0x5e793c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5E793Cu;
    {
        const bool branch_taken_0x5e793c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E7940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E793Cu;
        // 0x5e7940: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e793c) {
            ctx->pc = 0x5E7928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7928;
        }
    }
    ctx->pc = 0x5E7944u;
label_5e7944:
    // 0x5e7944: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5E7944u;
    SET_GPR_U32(ctx, 31, 0x5E794Cu);
    ctx->pc = 0x5E7948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7944u;
    // 0x5e7948: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5E7944u, 0x5E794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E794Cu;
label_5e794c:
    // 0x5e794c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5e794cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5e7950: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5e7950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5e7954: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x5E7954u;
    SET_GPR_U32(ctx, 31, 0x5E795Cu);
    ctx->pc = 0x5E7958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7954u;
    // 0x5e7958: 0x24a571b8  addiu       $a1, $a1, 0x71B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x5E7954u, 0x5E795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E795Cu;
label_5e795c:
    // 0x5e795c: 0x3c04008c  lui         $a0, 0x8C
    ctx->pc = 0x5e795cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
    // 0x5e7960: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x5E7960u;
    SET_GPR_U32(ctx, 31, 0x5E7968u);
    ctx->pc = 0x5E7964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7960u;
    // 0x5e7964: 0x2484da30  addiu       $a0, $a0, -0x25D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x5E7960u, 0x5E7968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7968u;
label_5e7968:
    // 0x5e7968: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e7968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e796c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e796cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e7970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e7970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e7974: 0x3e00008  jr          $ra
    ctx->pc = 0x5E7974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E7978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7974u;
        // 0x5e7978: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E7974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E797Cu;
    // 0x5e797c: 0x0  nop
    ctx->pc = 0x5e797cu;
    // NOP
    // 0x5e7980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e7980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e7984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e7984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e7988: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x5E7988u;
    SET_GPR_U32(ctx, 31, 0x5E7990u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x5E7988u, 0x5E7990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7990u;
label_5e7990:
    // 0x5e7990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e7990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e7994: 0x3e00008  jr          $ra
    ctx->pc = 0x5E7994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E7998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7994u;
        // 0x5e7998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E7994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E799Cu;
    // 0x5e799c: 0x0  nop
    ctx->pc = 0x5e799cu;
    // NOP
    // 0x5e79a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5E79A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E79A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E79A8u;
}
