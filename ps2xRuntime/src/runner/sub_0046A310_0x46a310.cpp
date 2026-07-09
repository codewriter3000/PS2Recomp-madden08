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

// Function: sub_0046A310
// Address: 0x46a310 - 0x46a480
void sub_0046A310_0x46a310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046A310_0x46a310");
#endif

    switch (ctx->pc) {
        case 0x46a3acu: goto label_46a3ac;
        case 0x46a3b8u: goto label_46a3b8;
        case 0x46a3d0u: goto label_46a3d0;
        case 0x46a3e4u: goto label_46a3e4;
        default: break;
    }

    ctx->pc = 0x46a310u;

    // 0x46a310: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x46a310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x46a314: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x46a314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x46a318: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x46a318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x46a31c: 0x244269b0  addiu       $v0, $v0, 0x69B0
    ctx->pc = 0x46a31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27056));
    // 0x46a320: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x46a320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x46a324: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46a324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a328: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x46a328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x46a32c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x46a32cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x46a330: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x46a330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x46a334: 0x248a6978  addiu       $t2, $a0, 0x6978
    ctx->pc = 0x46a334u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 27000));
    // 0x46a338: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x46a338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x46a33c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46a33cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a340: 0x16200017  bnez        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x46A340u;
    {
        const bool branch_taken_0x46a340 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x46A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A340u;
        // 0x46a344: 0xac6a0000  sw          $t2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a340) {
            ctx->pc = 0x46A3A0u;
            goto label_46a3a0;
        }
    }
    ctx->pc = 0x46A348u;
    // 0x46a348: 0xdc856978  ld          $a1, 0x6978($a0)
    ctx->pc = 0x46a348u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 27000)));
    // 0x46a34c: 0xdd420028  ld          $v0, 0x28($t2)
    ctx->pc = 0x46a34cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x46a350: 0xdd430030  ld          $v1, 0x30($t2)
    ctx->pc = 0x46a350u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 48)));
    // 0x46a354: 0xdd460008  ld          $a2, 0x8($t2)
    ctx->pc = 0x46a354u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x46a358: 0xdd470010  ld          $a3, 0x10($t2)
    ctx->pc = 0x46a358u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x46a35c: 0xdd480018  ld          $t0, 0x18($t2)
    ctx->pc = 0x46a35cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x46a360: 0xdd490020  ld          $t1, 0x20($t2)
    ctx->pc = 0x46a360u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x46a364: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x46a364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x46a368: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x46a368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x46a36c: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x46a36cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x46a370: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x46a370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x46a374: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x46a374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x46a378: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x46a378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x46a37c: 0xffa80018  sd          $t0, 0x18($sp)
    ctx->pc = 0x46a37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 8));
    // 0x46a380: 0xffa90020  sd          $t1, 0x20($sp)
    ctx->pc = 0x46a380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 9));
    // 0x46a384: 0xac9d0000  sw          $sp, 0x0($a0)
    ctx->pc = 0x46a384u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 29));
    // 0x46a388: 0x95430028  lhu         $v1, 0x28($t2)
    ctx->pc = 0x46a388u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x46a38c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x46a38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x46a390: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x46a390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
    // 0x46a394: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x46a394u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x46a398: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46a398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46a39c: 0xa7a30028  sh          $v1, 0x28($sp)
    ctx->pc = 0x46a39cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 3));
label_46a3a0:
    // 0x46a3a0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x46a3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x46a3a4: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x46A3A4u;
    SET_GPR_U32(ctx, 31, 0x46A3ACu);
    ctx->pc = 0x46A3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A3A4u;
    // 0x46a3a8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x46A3A4u, 0x46A3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A3ACu;
label_46a3ac:
    // 0x46a3ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46a3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a3b0: 0xc115d7a  jal         func_4575E8
    ctx->pc = 0x46A3B0u;
    SET_GPR_U32(ctx, 31, 0x46A3B8u);
    ctx->pc = 0x46A3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A3B0u;
    // 0x46a3b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x46A3B0u, 0x46A3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A3B8u;
label_46a3b8:
    // 0x46a3b8: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x46a3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x46a3bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46A3BCu;
    {
        const bool branch_taken_0x46a3bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A3BCu;
        // 0x46a3c0: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a3bc) {
            ctx->pc = 0x46A3D4u;
            goto label_46a3d4;
        }
    }
    ctx->pc = 0x46A3C4u;
    // 0x46a3c4: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x46a3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x46a3c8: 0xc119158  jal         func_464560
    ctx->pc = 0x46A3C8u;
    SET_GPR_U32(ctx, 31, 0x46A3D0u);
    ctx->pc = 0x46A3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A3C8u;
    // 0x46a3cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464560u, 0x46A3C8u, 0x46A3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A3D0u;
label_46a3d0:
    // 0x46a3d0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x46a3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_46a3d4:
    // 0x46a3d4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x46A3D4u;
    {
        const bool branch_taken_0x46a3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46a3d4) {
            ctx->pc = 0x46A3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46A3D4u;
            // 0x46a3d8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46A3E8u;
            goto label_46a3e8;
        }
    }
    ctx->pc = 0x46A3DCu;
    // 0x46a3dc: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x46A3DCu;
    SET_GPR_U32(ctx, 31, 0x46A3E4u);
    ctx->pc = 0x46A3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A3DCu;
    // 0x46a3e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x46A3DCu, 0x46A3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A3E4u;
label_46a3e4:
    // 0x46a3e4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x46a3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_46a3e8:
    // 0x46a3e8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x46a3e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46a3ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x46a3ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46a3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x46A3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A3F0u;
        // 0x46a3f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A3F8u;
    // 0x46a3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x46A3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A3F8u;
        // 0x46a3fc: 0x8c820098  lw          $v0, 0x98($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A400u;
    // 0x46a400: 0x3e00008  jr          $ra
    ctx->pc = 0x46A400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A400u;
        // 0x46a404: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A408u;
    // 0x46a408: 0x3e00008  jr          $ra
    ctx->pc = 0x46A408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A408u;
        // 0x46a40c: 0x24820010  addiu       $v0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A410u;
    // 0x46a410: 0x3e00008  jr          $ra
    ctx->pc = 0x46A410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A410u;
        // 0x46a414: 0x8c820068  lw          $v0, 0x68($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A418u;
    // 0x46a418: 0x3e00008  jr          $ra
    ctx->pc = 0x46A418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A418u;
        // 0x46a41c: 0x8c82006c  lw          $v0, 0x6C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A420u;
    // 0x46a420: 0x3e00008  jr          $ra
    ctx->pc = 0x46A420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A420u;
        // 0x46a424: 0x24820074  addiu       $v0, $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A428u;
    // 0x46a428: 0x3e00008  jr          $ra
    ctx->pc = 0x46A428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A428u;
        // 0x46a42c: 0xac8500a4  sw          $a1, 0xA4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A430u;
    // 0x46a430: 0x3e00008  jr          $ra
    ctx->pc = 0x46A430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A430u;
        // 0x46a434: 0x8c8200a4  lw          $v0, 0xA4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A438u;
    // 0x46a438: 0x3e00008  jr          $ra
    ctx->pc = 0x46A438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A438u;
        // 0x46a43c: 0x8c8200a8  lw          $v0, 0xA8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A440u;
    // 0x46a440: 0x3e00008  jr          $ra
    ctx->pc = 0x46A440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A440u;
        // 0x46a444: 0xac8500a8  sw          $a1, 0xA8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A448u;
    // 0x46a448: 0x3e00008  jr          $ra
    ctx->pc = 0x46A448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A448u;
        // 0x46a44c: 0x2482000c  addiu       $v0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A450u;
    // 0x46a450: 0x3e00008  jr          $ra
    ctx->pc = 0x46A450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A450u;
        // 0x46a454: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A458u;
    // 0x46a458: 0x3e00008  jr          $ra
    ctx->pc = 0x46A458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A458u;
        // 0x46a45c: 0x24820044  addiu       $v0, $a0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A460u;
    // 0x46a460: 0x3e00008  jr          $ra
    ctx->pc = 0x46A460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A460u;
        // 0x46a464: 0x2482066c  addiu       $v0, $a0, 0x66C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1644));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A468u;
    // 0x46a468: 0x3e00008  jr          $ra
    ctx->pc = 0x46A468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A468u;
        // 0x46a46c: 0x8c820694  lw          $v0, 0x694($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1684)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A470u;
    // 0x46a470: 0x3e00008  jr          $ra
    ctx->pc = 0x46A470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A470u;
        // 0x46a474: 0x8c820698  lw          $v0, 0x698($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1688)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A478u;
    // 0x46a478: 0x3e00008  jr          $ra
    ctx->pc = 0x46A478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A478u;
        // 0x46a47c: 0x8c82069c  lw          $v0, 0x69C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1692)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A480u;
}
