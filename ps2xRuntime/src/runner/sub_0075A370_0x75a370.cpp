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

// Function: sub_0075A370
// Address: 0x75a370 - 0x75a470
void sub_0075A370_0x75a370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075A370_0x75a370");
#endif

    switch (ctx->pc) {
        case 0x75a3d0u: goto label_75a3d0;
        case 0x75a3f0u: goto label_75a3f0;
        case 0x75a410u: goto label_75a410;
        default: break;
    }

    ctx->pc = 0x75a370u;

    // 0x75a370: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x75a370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x75a374: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x75a374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x75a378: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x75a378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x75a37c: 0x24427b50  addiu       $v0, $v0, 0x7B50
    ctx->pc = 0x75a37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31568));
    // 0x75a380: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x75a380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x75a384: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x75a384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x75a388: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x75a388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x75a38c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x75a38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x75a390: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x75a390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x75a394: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x75a394u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75a398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75a39c: 0xa00013  mtlo        $a1
    ctx->pc = 0x75a39cu;
    ctx->lo = GPR_U64(ctx, 5);
    // 0x75a3a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x75a3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x75a3a4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x75a3a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a3a8: 0x1240001b  beqz        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x75A3A8u;
    {
        const bool branch_taken_0x75a3a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A3A8u;
        // 0x75a3ac: 0x8c730000  lw          $s3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a3a8) {
            ctx->pc = 0x75A418u;
            goto label_75a418;
        }
    }
    ctx->pc = 0x75A3B0u;
    // 0x75a3b0: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x75a3b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x75a3b4: 0x2651000c  addiu       $s1, $s2, 0xC
    ctx->pc = 0x75a3b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x75a3b8: 0x72708000  madd        $s0, $s3, $s0
    ctx->pc = 0x75a3b8u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x75a3bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x75a3bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a3c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75a3c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a3c4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x75a3c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a3c8: 0xc1d68aa  jal         func_75A2A8
    ctx->pc = 0x75A3C8u;
    SET_GPR_U32(ctx, 31, 0x75A3D0u);
    ctx->pc = 0x75A3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75A3C8u;
    // 0x75a3cc: 0x86040000  lh          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A2A8u, 0x75A3C8u, 0x75A3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75A3D0u;
label_75a3d0:
    // 0x75a3d0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75a3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75a3d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x75a3d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a3d8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x75a3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x75a3dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x75a3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75a3e0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x75a3e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a3e4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x75a3e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a3e8: 0xc1d68aa  jal         func_75A2A8
    ctx->pc = 0x75A3E8u;
    SET_GPR_U32(ctx, 31, 0x75A3F0u);
    ctx->pc = 0x75A3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75A3E8u;
    // 0x75a3ec: 0x86040002  lh          $a0, 0x2($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A2A8u, 0x75A3E8u, 0x75A3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75A3F0u;
label_75a3f0:
    // 0x75a3f0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75a3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75a3f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x75a3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a3f8: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x75a3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x75a3fc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x75a3fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a400: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x75a400u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a404: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x75a404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x75a408: 0xc1d68aa  jal         func_75A2A8
    ctx->pc = 0x75A408u;
    SET_GPR_U32(ctx, 31, 0x75A410u);
    ctx->pc = 0x75A40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75A408u;
    // 0x75a40c: 0x86040004  lh          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A2A8u, 0x75A408u, 0x75A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75A410u;
label_75a410:
    // 0x75a410: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x75A410u;
    {
        const bool branch_taken_0x75a410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A410u;
        // 0x75a414: 0x21200  sll         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a410) {
            ctx->pc = 0x75A448u;
            goto label_75a448;
        }
    }
    ctx->pc = 0x75A418u;
label_75a418:
    // 0x75a418: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x75a418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x75a41c: 0x70c42000  madd        $a0, $a2, $a0
    ctx->pc = 0x75a41cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x75a420: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x75a420u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x75a424: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75a424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75a428: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x75a428u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x75a42c: 0x84830002  lh          $v1, 0x2($a0)
    ctx->pc = 0x75a42cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x75a430: 0x31823  negu        $v1, $v1
    ctx->pc = 0x75a430u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x75a434: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x75a434u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x75a438: 0xae830004  sw          $v1, 0x4($s4)
    ctx->pc = 0x75a438u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
    // 0x75a43c: 0x84820004  lh          $v0, 0x4($a0)
    ctx->pc = 0x75a43cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x75a440: 0x21023  negu        $v0, $v0
    ctx->pc = 0x75a440u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x75a444: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75a444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_75a448:
    // 0x75a448: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x75a448u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x75a44c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x75a44cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75a450: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x75a450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75a454: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x75a454u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75a458: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x75a458u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75a45c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x75a45cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75a460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75a460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75a464: 0x3e00008  jr          $ra
    ctx->pc = 0x75A464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A464u;
        // 0x75a468: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75A464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75A46Cu;
    // 0x75a46c: 0x0  nop
    ctx->pc = 0x75a46cu;
    // NOP
}
