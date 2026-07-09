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

// Function: sub_002D7750
// Address: 0x2d7750 - 0x2d7990
void sub_002D7750_0x2d7750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D7750_0x2d7750");
#endif

    switch (ctx->pc) {
        case 0x2d7790u: goto label_2d7790;
        case 0x2d77d0u: goto label_2d77d0;
        case 0x2d77f0u: goto label_2d77f0;
        case 0x2d7814u: goto label_2d7814;
        case 0x2d7824u: goto label_2d7824;
        case 0x2d7838u: goto label_2d7838;
        case 0x2d784cu: goto label_2d784c;
        case 0x2d785cu: goto label_2d785c;
        case 0x2d7888u: goto label_2d7888;
        case 0x2d78b4u: goto label_2d78b4;
        case 0x2d78c8u: goto label_2d78c8;
        case 0x2d78dcu: goto label_2d78dc;
        case 0x2d78ecu: goto label_2d78ec;
        case 0x2d7900u: goto label_2d7900;
        case 0x2d7914u: goto label_2d7914;
        case 0x2d7928u: goto label_2d7928;
        case 0x2d7938u: goto label_2d7938;
        case 0x2d794cu: goto label_2d794c;
        case 0x2d795cu: goto label_2d795c;
        default: break;
    }

    ctx->pc = 0x2d7750u;

    // 0x2d7750: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x2d7750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x2d7754: 0x2403005f  addiu       $v1, $zero, 0x5F
    ctx->pc = 0x2d7754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x2d7758: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x2d7758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
    // 0x2d775c: 0x3a0102d  daddu       $v0, $sp, $zero
    ctx->pc = 0x2d775cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7760: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x2d7760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
    // 0x2d7764: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2d7764u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7768: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x2d7768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
    // 0x2d776c: 0x27b50180  addiu       $s5, $sp, 0x180
    ctx->pc = 0x2d776cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x2d7770: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x2d7770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x2d7774: 0x3c160089  lui         $s6, 0x89
    ctx->pc = 0x2d7774u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
    // 0x2d7778: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x2d7778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x2d777c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2d777cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d7780: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x2d7780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x2d7784: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x2d7784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
    // 0x2d7788: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x2d7788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
    // 0x2d778c: 0x0  nop
    ctx->pc = 0x2d778cu;
    // NOP
label_2d7790:
    // 0x2d7790: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2d7790u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2d7794: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d7794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d7798: 0x0  nop
    ctx->pc = 0x2d7798u;
    // NOP
    // 0x2d779c: 0x0  nop
    ctx->pc = 0x2d779cu;
    // NOP
    // 0x2d77a0: 0x0  nop
    ctx->pc = 0x2d77a0u;
    // NOP
    // 0x2d77a4: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D77A4u;
    {
        const bool branch_taken_0x2d77a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2D77A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D77A4u;
        // 0x2d77a8: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d77a4) {
            ctx->pc = 0x2D7790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d7790;
        }
    }
    ctx->pc = 0x2D77ACu;
    // 0x2d77ac: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d77acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2d77b0: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x2d77b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d77b4: 0x8c433130  lw          $v1, 0x3130($v0)
    ctx->pc = 0x2d77b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x973130u));
    // 0x2d77b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d77b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d77bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d77bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d77c0: 0xafa00190  sw          $zero, 0x190($sp)
    ctx->pc = 0x2d77c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 0));
    // 0x2d77c4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2D77C4u;
    {
        const bool branch_taken_0x2d77c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D77C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D77C4u;
        // 0x2d77c8: 0xafa20180  sw          $v0, 0x180($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d77c4) {
            ctx->pc = 0x2D7870u;
            goto label_2d7870;
        }
    }
    ctx->pc = 0x2D77CCu;
    // 0x2d77cc: 0x27b20190  addiu       $s2, $sp, 0x190
    ctx->pc = 0x2d77ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_2d77d0:
    // 0x2d77d0: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x2d77d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2d77d4: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x2d77d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d77d8: 0x26110001  addiu       $s1, $s0, 0x1
    ctx->pc = 0x2d77d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2d77dc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2d77dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d77e0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D77E0u;
    {
        const bool branch_taken_0x2d77e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D77E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D77E0u;
        // 0x2d77e4: 0xafa40190  sw          $a0, 0x190($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d77e0) {
            ctx->pc = 0x2D77F0u;
            goto label_2d77f0;
        }
    }
    ctx->pc = 0x2D77E8u;
    // 0x2d77e8: 0xc0c26ea  jal         func_309BA8
    ctx->pc = 0x2D77E8u;
    SET_GPR_U32(ctx, 31, 0x2D77F0u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x2D77E8u, 0x2D77F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D77F0u;
label_2d77f0:
    // 0x2d77f0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2d77f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2d77f4: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x2d77f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2d77f8: 0x12500010  beq         $s2, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2D77F8u;
    {
        const bool branch_taken_0x2d77f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x2D77FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D77F8u;
        // 0x2d77fc: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d77f8) {
            ctx->pc = 0x2D783Cu;
            goto label_2d783c;
        }
    }
    ctx->pc = 0x2D7800u;
    // 0x2d7800: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d7800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d7804: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D7804u;
    {
        const bool branch_taken_0x2d7804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d7804) {
            ctx->pc = 0x2D7808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D7804u;
            // 0x2d7808: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7828u;
            goto label_2d7828;
        }
    }
    ctx->pc = 0x2D780Cu;
    // 0x2d780c: 0xc0c26ee  jal         func_309BB8
    ctx->pc = 0x2D780Cu;
    SET_GPR_U32(ctx, 31, 0x2D7814u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D780Cu, 0x2D7814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7814u;
label_2d7814:
    // 0x2d7814: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D7814u;
    {
        const bool branch_taken_0x2d7814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7814u;
        // 0x2d7818: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7814) {
            ctx->pc = 0x2D7828u;
            goto label_2d7828;
        }
    }
    ctx->pc = 0x2D781Cu;
    // 0x2d781c: 0xc0c26f2  jal         func_309BC8
    ctx->pc = 0x2D781Cu;
    SET_GPR_U32(ctx, 31, 0x2D7824u);
    ctx->pc = 0x2D7820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D781Cu;
    // 0x2d7820: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D781Cu, 0x2D7824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7824u;
label_2d7824:
    // 0x2d7824: 0x8fa40190  lw          $a0, 0x190($sp)
    ctx->pc = 0x2d7824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_2d7828:
    // 0x2d7828: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D7828u;
    {
        const bool branch_taken_0x2d7828 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7828u;
        // 0x2d782c: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7828) {
            ctx->pc = 0x2D7838u;
            goto label_2d7838;
        }
    }
    ctx->pc = 0x2D7830u;
    // 0x2d7830: 0xc0c26ea  jal         func_309BA8
    ctx->pc = 0x2D7830u;
    SET_GPR_U32(ctx, 31, 0x2D7838u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x2D7830u, 0x2D7838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7838u;
label_2d7838:
    // 0x2d7838: 0x8fa40190  lw          $a0, 0x190($sp)
    ctx->pc = 0x2d7838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_2d783c:
    // 0x2d783c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D783Cu;
    {
        const bool branch_taken_0x2d783c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D783Cu;
        // 0x2d7840: 0x8fa20180  lw          $v0, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d783c) {
            ctx->pc = 0x2D7860u;
            goto label_2d7860;
        }
    }
    ctx->pc = 0x2D7844u;
    // 0x2d7844: 0xc0c26ee  jal         func_309BB8
    ctx->pc = 0x2D7844u;
    SET_GPR_U32(ctx, 31, 0x2D784Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D7844u, 0x2D784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D784Cu;
label_2d784c:
    // 0x2d784c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D784Cu;
    {
        const bool branch_taken_0x2d784c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D784Cu;
        // 0x2d7850: 0x8fa20180  lw          $v0, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d784c) {
            ctx->pc = 0x2D7860u;
            goto label_2d7860;
        }
    }
    ctx->pc = 0x2D7854u;
    // 0x2d7854: 0xc0c26f2  jal         func_309BC8
    ctx->pc = 0x2D7854u;
    SET_GPR_U32(ctx, 31, 0x2D785Cu);
    ctx->pc = 0x2D7858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7854u;
    // 0x2d7858: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D7854u, 0x2D785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D785Cu;
label_2d785c:
    // 0x2d785c: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x2d785cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_2d7860:
    // 0x2d7860: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2d7860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2d7864: 0xafa00190  sw          $zero, 0x190($sp)
    ctx->pc = 0x2d7864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 0));
    // 0x2d7868: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2D7868u;
    {
        const bool branch_taken_0x2d7868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7868u;
        // 0x2d786c: 0xafa30180  sw          $v1, 0x180($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7868) {
            ctx->pc = 0x2D77D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d77d0;
        }
    }
    ctx->pc = 0x2D7870u;
label_2d7870:
    // 0x2d7870: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d7870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2d7874: 0x8c433110  lw          $v1, 0x3110($v0)
    ctx->pc = 0x2d7874u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x973110u));
    // 0x2d7878: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D7878u;
    {
        const bool branch_taken_0x2d7878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7878u;
        // 0x2d787c: 0x3c040097  lui         $a0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7878) {
            ctx->pc = 0x2D7890u;
            goto label_2d7890;
        }
    }
    ctx->pc = 0x2D7880u;
    // 0x2d7880: 0xc0b5a80  jal         func_2D6A00
    ctx->pc = 0x2D7880u;
    SET_GPR_U32(ctx, 31, 0x2D7888u);
    ctx->pc = 0x2D7884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7880u;
    // 0x2d7884: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6A00u, 0x2D7880u, 0x2D7888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7888u;
label_2d7888:
    // 0x2d7888: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2D7888u;
    {
        const bool branch_taken_0x2d7888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7888u;
        // 0x2d788c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7888) {
            ctx->pc = 0x2D790Cu;
            goto label_2d790c;
        }
    }
    ctx->pc = 0x2D7890u;
label_2d7890:
    // 0x2d7890: 0x8c823128  lw          $v0, 0x3128($a0)
    ctx->pc = 0x2d7890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12584)));
    // 0x2d7894: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2d7894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d7898: 0x8c431128  lw          $v1, 0x1128($v0)
    ctx->pc = 0x2d7898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4392)));
    // 0x2d789c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d789cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d78a0: 0x8c900050  lw          $s0, 0x50($a0)
    ctx->pc = 0x2d78a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x2d78a4: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2D78A4u;
    {
        const bool branch_taken_0x2d78a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D78A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D78A4u;
        // 0x2d78a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d78a4) {
            ctx->pc = 0x2D78F4u;
            goto label_2d78f4;
        }
    }
    ctx->pc = 0x2D78ACu;
    // 0x2d78ac: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2D78ACu;
    SET_GPR_U32(ctx, 31, 0x2D78B4u);
    ctx->pc = 0x2D78B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D78ACu;
    // 0x2d78b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2D78ACu, 0x2D78B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D78B4u;
label_2d78b4:
    // 0x2d78b4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2d78b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2d78b8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D78B8u;
    {
        const bool branch_taken_0x2d78b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d78b8) {
            ctx->pc = 0x2D78CCu;
            goto label_2d78cc;
        }
    }
    ctx->pc = 0x2D78C0u;
    // 0x2d78c0: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2D78C0u;
    SET_GPR_U32(ctx, 31, 0x2D78C8u);
    ctx->pc = 0x2D78C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D78C0u;
    // 0x2d78c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2D78C0u, 0x2D78C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D78C8u;
label_2d78c8:
    // 0x2d78c8: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2d78c8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2d78cc:
    // 0x2d78cc: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x2D78CCu;
    {
        const bool branch_taken_0x2d78cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D78D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D78CCu;
        // 0x2d78d0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d78cc) {
            ctx->pc = 0x2D78F8u;
            goto label_2d78f8;
        }
    }
    ctx->pc = 0x2D78D4u;
    // 0x2d78d4: 0xc0b5a0a  jal         func_2D6828
    ctx->pc = 0x2D78D4u;
    SET_GPR_U32(ctx, 31, 0x2D78DCu);
    ctx->pc = 0x2D78D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D78D4u;
    // 0x2d78d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6828u, 0x2D78D4u, 0x2D78DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D78DCu;
label_2d78dc:
    // 0x2d78dc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D78DCu;
    {
        const bool branch_taken_0x2d78dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D78E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D78DCu;
        // 0x2d78e0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d78dc) {
            ctx->pc = 0x2D790Cu;
            goto label_2d790c;
        }
    }
    ctx->pc = 0x2D78E4u;
    // 0x2d78e4: 0xc0b59ea  jal         func_2D67A8
    ctx->pc = 0x2D78E4u;
    SET_GPR_U32(ctx, 31, 0x2D78ECu);
    ctx->pc = 0x2D67A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D67A8u, 0x2D78E4u, 0x2D78ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D78ECu;
label_2d78ec:
    // 0x2d78ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2D78ECu;
    {
        const bool branch_taken_0x2d78ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D78F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D78ECu;
        // 0x2d78f0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d78ec) {
            ctx->pc = 0x2D790Cu;
            goto label_2d790c;
        }
    }
    ctx->pc = 0x2D78F4u;
label_2d78f4:
    // 0x2d78f4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d78f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d78f8:
    // 0x2d78f8: 0xc0c1ffc  jal         func_307FF0
    ctx->pc = 0x2D78F8u;
    SET_GPR_U32(ctx, 31, 0x2D7900u);
    ctx->pc = 0x2D78FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D78F8u;
    // 0x2d78fc: 0x8c443134  lw          $a0, 0x3134($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12596)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307FF0u, 0x2D78F8u, 0x2D7900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7900u;
label_2d7900:
    // 0x2d7900: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x2d7900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
    // 0x2d7904: 0xac401134  sw          $zero, 0x1134($v0)
    ctx->pc = 0x2d7904u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4404), GPR_U32(ctx, 0));
    // 0x2d7908: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d7908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d790c:
    // 0x2d790c: 0xc0c7b1e  jal         func_31EC78
    ctx->pc = 0x2D790Cu;
    SET_GPR_U32(ctx, 31, 0x2D7914u);
    ctx->pc = 0x2D7910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D790Cu;
    // 0x2d7910: 0x8c441634  lw          $a0, 0x1634($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2D790Cu, 0x2D7914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7914u;
label_2d7914:
    // 0x2d7914: 0x8ec21630  lw          $v0, 0x1630($s6)
    ctx->pc = 0x2d7914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 5680)));
    // 0x2d7918: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D7918u;
    {
        const bool branch_taken_0x2d7918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7918u;
        // 0x2d791c: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7918) {
            ctx->pc = 0x2D792Cu;
            goto label_2d792c;
        }
    }
    ctx->pc = 0x2D7920u;
    // 0x2d7920: 0xc0c16e6  jal         func_305B98
    ctx->pc = 0x2D7920u;
    SET_GPR_U32(ctx, 31, 0x2D7928u);
    ctx->pc = 0x305B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305B98u, 0x2D7920u, 0x2D7928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7928u;
label_2d7928:
    // 0x2d7928: 0xaec01630  sw          $zero, 0x1630($s6)
    ctx->pc = 0x2d7928u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 5680), GPR_U32(ctx, 0));
label_2d792c:
    // 0x2d792c: 0x53b0000e  beql        $sp, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x2D792Cu;
    {
        const bool branch_taken_0x2d792c = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        if (branch_taken_0x2d792c) {
            ctx->pc = 0x2D7930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D792Cu;
            // 0x2d7930: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7968u;
            goto label_2d7968;
        }
    }
    ctx->pc = 0x2D7934u;
    // 0x2d7934: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x2d7934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_2d7938:
    // 0x2d7938: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d7938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d793c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D793Cu;
    {
        const bool branch_taken_0x2d793c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d793c) {
            ctx->pc = 0x2D795Cu;
            goto label_2d795c;
        }
    }
    ctx->pc = 0x2D7944u;
    // 0x2d7944: 0xc0c26ee  jal         func_309BB8
    ctx->pc = 0x2D7944u;
    SET_GPR_U32(ctx, 31, 0x2D794Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D7944u, 0x2D794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D794Cu;
label_2d794c:
    // 0x2d794c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D794Cu;
    {
        const bool branch_taken_0x2d794c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d794c) {
            ctx->pc = 0x2D795Cu;
            goto label_2d795c;
        }
    }
    ctx->pc = 0x2D7954u;
    // 0x2d7954: 0xc0c26f2  jal         func_309BC8
    ctx->pc = 0x2D7954u;
    SET_GPR_U32(ctx, 31, 0x2D795Cu);
    ctx->pc = 0x2D7958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7954u;
    // 0x2d7958: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D7954u, 0x2D795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D795Cu;
label_2d795c:
    // 0x2d795c: 0x17b0fff6  bne         $sp, $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2D795Cu;
    {
        const bool branch_taken_0x2d795c = (GPR_U64(ctx, 29) != GPR_U64(ctx, 16));
        ctx->pc = 0x2D7960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D795Cu;
        // 0x2d7960: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d795c) {
            ctx->pc = 0x2D7938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d7938;
        }
    }
    ctx->pc = 0x2D7964u;
    // 0x2d7964: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x2d7964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_2d7968:
    // 0x2d7968: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x2d7968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2d796c: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x2d796cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x2d7970: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x2d7970u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2d7974: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x2d7974u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2d7978: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x2d7978u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2d797c: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x2d797cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2d7980: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x2d7980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2d7984: 0x3e00008  jr          $ra
    ctx->pc = 0x2D7984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D7988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7984u;
        // 0x2d7988: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D798Cu;
    // 0x2d798c: 0x0  nop
    ctx->pc = 0x2d798cu;
    // NOP
}
