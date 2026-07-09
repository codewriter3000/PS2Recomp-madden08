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

// Function: sub_006AF838
// Address: 0x6af838 - 0x6afae0
void sub_006AF838_0x6af838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AF838_0x6af838");
#endif

    switch (ctx->pc) {
        case 0x6af874u: goto label_6af874;
        case 0x6af880u: goto label_6af880;
        case 0x6af898u: goto label_6af898;
        case 0x6af8f4u: goto label_6af8f4;
        case 0x6af900u: goto label_6af900;
        case 0x6af924u: goto label_6af924;
        case 0x6af938u: goto label_6af938;
        case 0x6af960u: goto label_6af960;
        case 0x6af980u: goto label_6af980;
        case 0x6af9e0u: goto label_6af9e0;
        case 0x6af9f4u: goto label_6af9f4;
        case 0x6afa20u: goto label_6afa20;
        case 0x6afa3cu: goto label_6afa3c;
        case 0x6afa4cu: goto label_6afa4c;
        case 0x6afab0u: goto label_6afab0;
        default: break;
    }

    ctx->pc = 0x6af838u;

    // 0x6af838: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6af838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6af83c: 0x8f82b854  lw          $v0, -0x47AC($gp)
    ctx->pc = 0x6af83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948948)));
    // 0x6af840: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6af840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6af844: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6af844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6af848: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x6af848u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6af84c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6af84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6af850: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6af850u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6af854: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6af854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6af858: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6af858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6af85c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6af85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6af860: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6af860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6af864: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AF864u;
    {
        const bool branch_taken_0x6af864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF864u;
        // 0x6af868: 0xafb10014  sw          $s1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af864) {
            ctx->pc = 0x6AF874u;
            goto label_6af874;
        }
    }
    ctx->pc = 0x6AF86Cu;
    // 0x6af86c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6AF86Cu;
    SET_GPR_U32(ctx, 31, 0x6AF874u);
    ctx->pc = 0x6AF870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF86Cu;
    // 0x6af870: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6AF86Cu, 0x6AF874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF874u;
label_6af874:
    // 0x6af874: 0x2404073c  addiu       $a0, $zero, 0x73C
    ctx->pc = 0x6af874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1852));
    // 0x6af878: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x6AF878u;
    SET_GPR_U32(ctx, 31, 0x6AF880u);
    ctx->pc = 0x6AF87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF878u;
    // 0x6af87c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x6AF878u, 0x6AF880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF880u;
label_6af880:
    // 0x6af880: 0xac400738  sw          $zero, 0x738($v0)
    ctx->pc = 0x6af880u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1848), GPR_U32(ctx, 0));
    // 0x6af884: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6af884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af888: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6af888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af88c: 0xaf82b854  sw          $v0, -0x47AC($gp)
    ctx->pc = 0x6af88cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948948), GPR_U32(ctx, 2));
    // 0x6af890: 0xc19f3fa  jal         func_67CFE8
    ctx->pc = 0x6AF890u;
    SET_GPR_U32(ctx, 31, 0x6AF898u);
    ctx->pc = 0x6AF894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF890u;
    // 0x6af894: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67CFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67CFE8u, 0x6AF890u, 0x6AF898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF898u;
label_6af898:
    // 0x6af898: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x6af898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6af89c: 0x10710084  beq         $v1, $s1, . + 4 + (0x84 << 2)
    ctx->pc = 0x6AF89Cu;
    {
        const bool branch_taken_0x6af89c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x6AF8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF89Cu;
        // 0x6af8a0: 0x2403001f  addiu       $v1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af89c) {
            ctx->pc = 0x6AFAB0u;
            goto label_6afab0;
        }
    }
    ctx->pc = 0x6AF8A4u;
    // 0x6af8a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6af8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6af8a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6af8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6af8ac: 0xa3a30011  sb          $v1, 0x11($sp)
    ctx->pc = 0x6af8acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x6af8b0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6af8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6af8b4: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x6af8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6af8b8: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x6af8b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x6af8bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af8c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6af8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6af8c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6af8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af8c8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6af8c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6af8cc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x6af8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x6af8d0: 0xafb1001c  sw          $s1, 0x1C($sp)
    ctx->pc = 0x6af8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 17));
    // 0x6af8d4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x6af8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x6af8d8: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x6af8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x6af8dc: 0x8c530018  lw          $s3, 0x18($v0)
    ctx->pc = 0x6af8dcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x6af8e0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6af8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6af8e4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x6af8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x6af8e8: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x6af8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x6af8ec: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x6AF8ECu;
    SET_GPR_U32(ctx, 31, 0x6AF8F4u);
    ctx->pc = 0x6AF8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF8ECu;
    // 0x6af8f0: 0xafa30028  sw          $v1, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x6AF8ECu, 0x6AF8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF8F4u;
label_6af8f4:
    // 0x6af8f4: 0x27a5001c  addiu       $a1, $sp, 0x1C
    ctx->pc = 0x6af8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x6af8f8: 0xc19e884  jal         func_67A210
    ctx->pc = 0x6AF8F8u;
    SET_GPR_U32(ctx, 31, 0x6AF900u);
    ctx->pc = 0x6AF8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF8F8u;
    // 0x6af8fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A210u, 0x6AF8F8u, 0x6AF900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF900u;
label_6af900:
    // 0x6af900: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6af900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6af904: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6af904u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6af908: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x6af908u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6af90c: 0x24a53da0  addiu       $a1, $a1, 0x3DA0
    ctx->pc = 0x6af90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15776));
    // 0x6af910: 0x8c4900c0  lw          $t1, 0xC0($v0)
    ctx->pc = 0x6af910u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x6af914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af918: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6af918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af91c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AF91Cu;
    SET_GPR_U32(ctx, 31, 0x6AF924u);
    ctx->pc = 0x6AF920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF91Cu;
    // 0x6af920: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AF91Cu, 0x6AF924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF924u;
label_6af924:
    // 0x6af924: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x6AF924u;
    {
        const bool branch_taken_0x6af924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AF928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF924u;
        // 0x6af928: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af924) {
            ctx->pc = 0x6AFAA0u;
            goto label_6afaa0;
        }
    }
    ctx->pc = 0x6AF92Cu;
    // 0x6af92c: 0x3c15008e  lui         $s5, 0x8E
    ctx->pc = 0x6af92cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)142 << 16));
    // 0x6af930: 0x3c14008e  lui         $s4, 0x8E
    ctx->pc = 0x6af930u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)142 << 16));
    // 0x6af934: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x6af934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_6af938:
    // 0x6af938: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x6af938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x6af93c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6AF93Cu;
    {
        const bool branch_taken_0x6af93c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AF940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF93Cu;
        // 0x6af940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af93c) {
            ctx->pc = 0x6AF968u;
            goto label_6af968;
        }
    }
    ctx->pc = 0x6AF944u;
    // 0x6af944: 0x26a53e00  addiu       $a1, $s5, 0x3E00
    ctx->pc = 0x6af944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 15872));
    // 0x6af948: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6af948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af94c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6af94cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6af950: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x6af950u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6af954: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x6af954u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6af958: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AF958u;
    SET_GPR_U32(ctx, 31, 0x6AF960u);
    ctx->pc = 0x6AF95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF958u;
    // 0x6af95c: 0x27aa0028  addiu       $t2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AF958u, 0x6AF960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF960u;
label_6af960:
    // 0x6af960: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6AF960u;
    {
        const bool branch_taken_0x6af960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF960u;
        // 0x6af964: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af960) {
            ctx->pc = 0x6AF984u;
            goto label_6af984;
        }
    }
    ctx->pc = 0x6AF968u;
label_6af968:
    // 0x6af968: 0x26853e58  addiu       $a1, $s4, 0x3E58
    ctx->pc = 0x6af968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 15960));
    // 0x6af96c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6af96cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af970: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6af970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6af974: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x6af974u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6af978: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AF978u;
    SET_GPR_U32(ctx, 31, 0x6AF980u);
    ctx->pc = 0x6AF97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF978u;
    // 0x6af97c: 0x27a90028  addiu       $t1, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AF978u, 0x6AF980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF980u;
label_6af980:
    // 0x6af980: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6af980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6af984:
    // 0x6af984: 0x16200045  bnez        $s1, . + 4 + (0x45 << 2)
    ctx->pc = 0x6AF984u;
    {
        const bool branch_taken_0x6af984 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AF988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF984u;
        // 0x6af988: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af984) {
            ctx->pc = 0x6AFA9Cu;
            goto label_6afa9c;
        }
    }
    ctx->pc = 0x6AF98Cu;
    // 0x6af98c: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x6af98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x6af990: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6AF990u;
    {
        const bool branch_taken_0x6af990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF990u;
        // 0x6af994: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af990) {
            ctx->pc = 0x6AF9D8u;
            goto label_6af9d8;
        }
    }
    ctx->pc = 0x6AF998u;
    // 0x6af998: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x6af998u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6af99c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6AF99Cu;
    {
        const bool branch_taken_0x6af99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF99Cu;
        // 0x6af9a0: 0x8f84b854  lw          $a0, -0x47AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948948)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af99c) {
            ctx->pc = 0x6AF9D8u;
            goto label_6af9d8;
        }
    }
    ctx->pc = 0x6AF9A4u;
    // 0x6af9a4: 0x8c820738  lw          $v0, 0x738($a0)
    ctx->pc = 0x6af9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1848)));
    // 0x6af9a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6af9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6af9ac: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6af9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6af9b0: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x6af9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
    // 0x6af9b4: 0x8c830738  lw          $v1, 0x738($a0)
    ctx->pc = 0x6af9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1848)));
    // 0x6af9b8: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x6af9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6af9bc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x6af9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x6af9c0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x6af9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6af9c4: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x6af9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x6af9c8: 0x8c820738  lw          $v0, 0x738($a0)
    ctx->pc = 0x6af9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1848)));
    // 0x6af9cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6af9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6af9d0: 0xac820738  sw          $v0, 0x738($a0)
    ctx->pc = 0x6af9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1848), GPR_U32(ctx, 2));
    // 0x6af9d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6af9d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6af9d8:
    // 0x6af9d8: 0x27b20011  addiu       $s2, $sp, 0x11
    ctx->pc = 0x6af9d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x6af9dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6af9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6af9e0:
    // 0x6af9e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6af9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af9e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6af9e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af9e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6af9e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af9ec: 0xc190bc8  jal         func_642F20
    ctx->pc = 0x6AF9ECu;
    SET_GPR_U32(ctx, 31, 0x6AF9F4u);
    ctx->pc = 0x6AF9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF9ECu;
    // 0x6af9f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642F20u, 0x6AF9ECu, 0x6AF9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF9F4u;
label_6af9f4:
    // 0x6af9f4: 0x93a30011  lbu         $v1, 0x11($sp)
    ctx->pc = 0x6af9f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x6af9f8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6af9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6af9fc: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x6af9fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6afa00: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6AFA00u;
    {
        const bool branch_taken_0x6afa00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AFA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFA00u;
        // 0x6afa04: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afa00) {
            ctx->pc = 0x6AFA84u;
            goto label_6afa84;
        }
    }
    ctx->pc = 0x6AFA08u;
    // 0x6afa08: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x6afa08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6afa0c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6afa0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6afa10: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6AFA10u;
    {
        const bool branch_taken_0x6afa10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AFA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFA10u;
        // 0x6afa14: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afa10) {
            ctx->pc = 0x6AFA84u;
            goto label_6afa84;
        }
    }
    ctx->pc = 0x6AFA18u;
    // 0x6afa18: 0xc190bba  jal         func_642EE8
    ctx->pc = 0x6AFA18u;
    SET_GPR_U32(ctx, 31, 0x6AFA20u);
    ctx->pc = 0x6AFA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFA18u;
    // 0x6afa1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642EE8u, 0x6AFA18u, 0x6AFA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFA20u;
label_6afa20:
    // 0x6afa20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6afa20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afa24: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x6afa24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6afa28: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x6afa28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x6afa2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6afa2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afa30: 0xa22826  xor         $a1, $a1, $v0
    ctx->pc = 0x6afa30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 2));
    // 0x6afa34: 0xc1abad0  jal         func_6AEB40
    ctx->pc = 0x6AFA34u;
    SET_GPR_U32(ctx, 31, 0x6AFA3Cu);
    ctx->pc = 0x6AFA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFA34u;
    // 0x6afa38: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AEB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AEB40u, 0x6AFA34u, 0x6AFA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFA3Cu;
label_6afa3c:
    // 0x6afa3c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6AFA3Cu;
    {
        const bool branch_taken_0x6afa3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFA3Cu;
        // 0x6afa40: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afa3c) {
            ctx->pc = 0x6AFA84u;
            goto label_6afa84;
        }
    }
    ctx->pc = 0x6AFA44u;
    // 0x6afa44: 0xc190bba  jal         func_642EE8
    ctx->pc = 0x6AFA44u;
    SET_GPR_U32(ctx, 31, 0x6AFA4Cu);
    ctx->pc = 0x6AFA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFA44u;
    // 0x6afa48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642EE8u, 0x6AFA44u, 0x6AFA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFA4Cu;
label_6afa4c:
    // 0x6afa4c: 0x8f84b854  lw          $a0, -0x47AC($gp)
    ctx->pc = 0x6afa4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948948)));
    // 0x6afa50: 0x8c830738  lw          $v1, 0x738($a0)
    ctx->pc = 0x6afa50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1848)));
    // 0x6afa54: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x6afa54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x6afa58: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x6afa58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6afa5c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x6afa5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x6afa60: 0x8c820738  lw          $v0, 0x738($a0)
    ctx->pc = 0x6afa60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1848)));
    // 0x6afa64: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x6afa64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6afa68: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6afa68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6afa6c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6afa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6afa70: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x6afa70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x6afa74: 0x8c830738  lw          $v1, 0x738($a0)
    ctx->pc = 0x6afa74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1848)));
    // 0x6afa78: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6afa78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6afa7c: 0xac830738  sw          $v1, 0x738($a0)
    ctx->pc = 0x6afa7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1848), GPR_U32(ctx, 3));
    // 0x6afa80: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6afa80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6afa84:
    // 0x6afa84: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x6afa84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6afa88: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x6afa88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6afa8c: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x6AFA8Cu;
    {
        const bool branch_taken_0x6afa8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AFA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFA8Cu;
        // 0x6afa90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afa8c) {
            ctx->pc = 0x6AF9E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6af9e0;
        }
    }
    ctx->pc = 0x6AFA94u;
    // 0x6afa94: 0x1220ffa8  beqz        $s1, . + 4 + (-0x58 << 2)
    ctx->pc = 0x6AFA94u;
    {
        const bool branch_taken_0x6afa94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFA94u;
        // 0x6afa98: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afa94) {
            ctx->pc = 0x6AF938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6af938;
        }
    }
    ctx->pc = 0x6AFA9Cu;
label_6afa9c:
    // 0x6afa9c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6afa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6afaa0:
    // 0x6afaa0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AFAA0u;
    {
        const bool branch_taken_0x6afaa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFAA0u;
        // 0x6afaa4: 0x8f83b854  lw          $v1, -0x47AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948948)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afaa0) {
            ctx->pc = 0x6AFAB4u;
            goto label_6afab4;
        }
    }
    ctx->pc = 0x6AFAA8u;
    // 0x6afaa8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6AFAA8u;
    SET_GPR_U32(ctx, 31, 0x6AFAB0u);
    ctx->pc = 0x6AFAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFAA8u;
    // 0x6afaac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6AFAA8u, 0x6AFAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFAB0u;
label_6afab0:
    // 0x6afab0: 0x8f83b854  lw          $v1, -0x47AC($gp)
    ctx->pc = 0x6afab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948948)));
label_6afab4:
    // 0x6afab4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6afab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6afab8: 0x8c620738  lw          $v0, 0x738($v1)
    ctx->pc = 0x6afab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1848)));
    // 0x6afabc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6afabcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6afac0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6afac0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6afac4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6afac4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6afac8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6afac8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6afacc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6afaccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6afad0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6afad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6afad4: 0x3e00008  jr          $ra
    ctx->pc = 0x6AFAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AFAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFAD4u;
        // 0x6afad8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AFAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AFADCu;
    // 0x6afadc: 0x0  nop
    ctx->pc = 0x6afadcu;
    // NOP
}
