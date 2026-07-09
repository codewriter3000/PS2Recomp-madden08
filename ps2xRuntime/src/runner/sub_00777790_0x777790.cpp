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

// Function: sub_00777790
// Address: 0x777790 - 0x777918
void sub_00777790_0x777790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00777790_0x777790");
#endif

    switch (ctx->pc) {
        case 0x7777d0u: goto label_7777d0;
        case 0x777818u: goto label_777818;
        case 0x777840u: goto label_777840;
        case 0x777854u: goto label_777854;
        case 0x777874u: goto label_777874;
        case 0x77788cu: goto label_77788c;
        case 0x7778e4u: goto label_7778e4;
        default: break;
    }

    ctx->pc = 0x777790u;

    // 0x777790: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x777790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x777794: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x777794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x777798: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x777798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x77779c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x77779cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7777a0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7777a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x7777a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7777a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7777a8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7777a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x7777ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7777acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7777b0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7777b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x7777b4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7777b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x7777b8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7777b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x7777bc: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7777bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x7777c0: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7777c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x7777c4: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7777C4u;
    {
        const bool branch_taken_0x7777c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7777C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7777C4u;
        // 0x7777c8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7777c4) {
            ctx->pc = 0x7777ECu;
            goto label_7777ec;
        }
    }
    ctx->pc = 0x7777CCu;
    // 0x7777cc: 0x0  nop
    ctx->pc = 0x7777ccu;
    // NOP
label_7777d0:
    // 0x7777d0: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x7777d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x7777d4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7777d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7777d8: 0x91102b  sltu        $v0, $a0, $s1
    ctx->pc = 0x7777d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7777dc: 0x0  nop
    ctx->pc = 0x7777dcu;
    // NOP
    // 0x7777e0: 0x0  nop
    ctx->pc = 0x7777e0u;
    // NOP
    // 0x7777e4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7777E4u;
    {
        const bool branch_taken_0x7777e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7777E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7777E4u;
        // 0x7777e8: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7777e4) {
            ctx->pc = 0x7777D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7777d0;
        }
    }
    ctx->pc = 0x7777ECu;
label_7777ec:
    // 0x7777ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7777ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7777f0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7777f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7777f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7777f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7777f8: 0x24a5e870  addiu       $a1, $a1, -0x1790
    ctx->pc = 0x7777f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961264));
    // 0x7777fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7777fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x777800: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x777800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777804: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x777804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x777808: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x777808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77780c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x77780cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x777810: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x777810u;
    SET_GPR_U32(ctx, 31, 0x777818u);
    ctx->pc = 0x777814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777810u;
    // 0x777814: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x777810u, 0x777818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777818u;
label_777818:
    // 0x777818: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x777818u;
    {
        const bool branch_taken_0x777818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777818u;
        // 0x77781c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777818) {
            ctx->pc = 0x7778D4u;
            goto label_7778d4;
        }
    }
    ctx->pc = 0x777820u;
    // 0x777820: 0x27b00014  addiu       $s0, $sp, 0x14
    ctx->pc = 0x777820u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x777824: 0x3c1e0090  lui         $fp, 0x90
    ctx->pc = 0x777824u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)144 << 16));
    // 0x777828: 0x24170005  addiu       $s7, $zero, 0x5
    ctx->pc = 0x777828u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x77782c: 0x24160020  addiu       $s6, $zero, 0x20
    ctx->pc = 0x77782cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x777830: 0x24150006  addiu       $s5, $zero, 0x6
    ctx->pc = 0x777830u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x777834: 0x2414001f  addiu       $s4, $zero, 0x1F
    ctx->pc = 0x777834u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x777838: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x777838u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77783c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x77783cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_777840:
    // 0x777840: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x777840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777844: 0x2445e8a0  addiu       $a1, $v0, -0x1760
    ctx->pc = 0x777844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961312));
    // 0x777848: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x777848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77784c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x77784Cu;
    SET_GPR_U32(ctx, 31, 0x777854u);
    ctx->pc = 0x777850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77784Cu;
    // 0x777850: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x77784Cu, 0x777854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777854u;
label_777854:
    // 0x777854: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x777854u;
    {
        const bool branch_taken_0x777854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x777858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777854u;
        // 0x777858: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777854) {
            ctx->pc = 0x7778D4u;
            goto label_7778d4;
        }
    }
    ctx->pc = 0x77785Cu;
    // 0x77785c: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x77785cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x777860: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x777860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x777864: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x777864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777868: 0x2445e8c0  addiu       $a1, $v0, -0x1740
    ctx->pc = 0x777868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961344));
    // 0x77786c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x77786Cu;
    SET_GPR_U32(ctx, 31, 0x777874u);
    ctx->pc = 0x777870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77786Cu;
    // 0x777870: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x77786Cu, 0x777874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777874u;
label_777874:
    // 0x777874: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x777874u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x777878: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x777878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77787c: 0x27c5e8f8  addiu       $a1, $fp, -0x1708
    ctx->pc = 0x77787cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294961400));
    // 0x777880: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x777880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777884: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x777884u;
    SET_GPR_U32(ctx, 31, 0x77788Cu);
    ctx->pc = 0x777888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777884u;
    // 0x777888: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x777884u, 0x77788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77788Cu;
label_77788c:
    // 0x77788c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x77788cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777890: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x777890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x777894: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x777894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x777898: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x777898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x77789c: 0x14770003  bne         $v1, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x77789Cu;
    {
        const bool branch_taken_0x77789c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x7778A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77789Cu;
        // 0x7778a0: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77789c) {
            ctx->pc = 0x7778ACu;
            goto label_7778ac;
        }
    }
    ctx->pc = 0x7778A4u;
    // 0x7778a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7778A4u;
    {
        const bool branch_taken_0x7778a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7778A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7778A4u;
        // 0x7778a8: 0xafb60014  sw          $s6, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7778a4) {
            ctx->pc = 0x7778B4u;
            goto label_7778b4;
        }
    }
    ctx->pc = 0x7778ACu;
label_7778ac:
    // 0x7778ac: 0x50750001  beql        $v1, $s5, . + 4 + (0x1 << 2)
    ctx->pc = 0x7778ACu;
    {
        const bool branch_taken_0x7778ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x7778ac) {
            ctx->pc = 0x7778B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7778ACu;
            // 0x7778b0: 0xafb40014  sw          $s4, 0x14($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7778B4u;
            goto label_7778b4;
        }
    }
    ctx->pc = 0x7778B4u;
label_7778b4:
    // 0x7778b4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x7778b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7778b8: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x7778b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7778bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7778BCu;
    {
        const bool branch_taken_0x7778bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7778C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7778BCu;
        // 0x7778c0: 0x2431021  addu        $v0, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7778bc) {
            ctx->pc = 0x7778C8u;
            goto label_7778c8;
        }
    }
    ctx->pc = 0x7778C4u;
    // 0x7778c4: 0xa0530000  sb          $s3, 0x0($v0)
    ctx->pc = 0x7778c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 19));
label_7778c8:
    // 0x7778c8: 0x1080ffdd  beqz        $a0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x7778C8u;
    {
        const bool branch_taken_0x7778c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7778CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7778C8u;
        // 0x7778cc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7778c8) {
            ctx->pc = 0x777840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_777840;
        }
    }
    ctx->pc = 0x7778D0u;
    // 0x7778d0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7778d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7778d4:
    // 0x7778d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7778D4u;
    {
        const bool branch_taken_0x7778d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7778D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7778D4u;
        // 0x7778d8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7778d4) {
            ctx->pc = 0x7778E8u;
            goto label_7778e8;
        }
    }
    ctx->pc = 0x7778DCu;
    // 0x7778dc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x7778DCu;
    SET_GPR_U32(ctx, 31, 0x7778E4u);
    ctx->pc = 0x7778E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7778DCu;
    // 0x7778e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x7778DCu, 0x7778E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7778E4u;
label_7778e4:
    // 0x7778e4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7778e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7778e8:
    // 0x7778e8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7778e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7778ec: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7778ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7778f0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7778f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7778f4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7778f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7778f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7778f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7778fc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7778fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x777900: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x777900u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x777904: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x777904u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x777908: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x777908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77790c: 0x3e00008  jr          $ra
    ctx->pc = 0x77790Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x777910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77790Cu;
        // 0x777910: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77790Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x777914u;
    // 0x777914: 0x0  nop
    ctx->pc = 0x777914u;
    // NOP
}
