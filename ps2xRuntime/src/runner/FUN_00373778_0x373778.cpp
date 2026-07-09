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

// Function: FUN_00373778
// Address: 0x373778 - 0x373920
void FUN_00373778_0x373778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00373778_0x373778");
#endif

    switch (ctx->pc) {
        case 0x3737c8u: goto label_3737c8;
        case 0x3737e0u: goto label_3737e0;
        case 0x3737f8u: goto label_3737f8;
        case 0x373800u: goto label_373800;
        case 0x373814u: goto label_373814;
        case 0x373824u: goto label_373824;
        case 0x373830u: goto label_373830;
        case 0x373844u: goto label_373844;
        case 0x373850u: goto label_373850;
        case 0x373860u: goto label_373860;
        case 0x373870u: goto label_373870;
        case 0x373890u: goto label_373890;
        case 0x3738a0u: goto label_3738a0;
        case 0x3738a8u: goto label_3738a8;
        case 0x3738bcu: goto label_3738bc;
        case 0x3738c8u: goto label_3738c8;
        case 0x3738d4u: goto label_3738d4;
        case 0x3738e0u: goto label_3738e0;
        default: break;
    }

    ctx->pc = 0x373778u;

    // 0x373778: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x373778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x37377c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x37377cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x373780: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x373780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x373784: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x373784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x373788: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x373788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37378c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x37378cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x373790: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x373790u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373794: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x373794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x373798: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x373798u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37379c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x37379cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x3737a0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3737a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x3737a4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3737a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x3737a8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x3737a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x3737ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3737acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3737b0: 0x8f9720f0  lw          $s7, 0x20F0($gp)
    ctx->pc = 0x3737b0u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3737b4: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x3737b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x3737b8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3737b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x3737bc: 0x8c750034  lw          $s5, 0x34($v1)
    ctx->pc = 0x3737bcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x3737c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3737C0u;
    {
        const bool branch_taken_0x3737c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3737C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3737C0u;
        // 0x3737c4: 0x3c1e0089  lui         $fp, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3737c0) {
            ctx->pc = 0x3737CCu;
            goto label_3737cc;
        }
    }
    ctx->pc = 0x3737C8u;
label_3737c8:
    // 0x3737c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3737c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3737cc:
    // 0x3737cc: 0x8ec50008  lw          $a1, 0x8($s6)
    ctx->pc = 0x3737ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x3737d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3737d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3737d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3737d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3737d8: 0xc0fc940  jal         func_3F2500
    ctx->pc = 0x3737D8u;
    SET_GPR_U32(ctx, 31, 0x3737E0u);
    ctx->pc = 0x3737DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3737D8u;
    // 0x3737dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2500u, 0x3737D8u, 0x3737E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3737E0u;
label_3737e0:
    // 0x3737e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3737E0u;
    {
        const bool branch_taken_0x3737e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3737e0) {
            ctx->pc = 0x3737F0u;
            goto label_3737f0;
        }
    }
    ctx->pc = 0x3737E8u;
    // 0x3737e8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x3737E8u;
    {
        const bool branch_taken_0x3737e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3737ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3737E8u;
        // 0x3737ec: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3737e8) {
            ctx->pc = 0x3737C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3737c8;
        }
    }
    ctx->pc = 0x3737F0u;
label_3737f0:
    // 0x3737f0: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3737F0u;
    SET_GPR_U32(ctx, 31, 0x3737F8u);
    ctx->pc = 0x3737F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3737F0u;
    // 0x3737f4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3737F0u, 0x3737F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3737F8u;
label_3737f8:
    // 0x3737f8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3737F8u;
    SET_GPR_U32(ctx, 31, 0x373800u);
    ctx->pc = 0x3737FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3737F8u;
    // 0x3737fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3737F8u, 0x373800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373800u;
label_373800:
    // 0x373800: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x373800u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x373804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373808: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x373808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37380c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x37380Cu;
    SET_GPR_U32(ctx, 31, 0x373814u);
    ctx->pc = 0x373810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37380Cu;
    // 0x373810: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37380Cu, 0x373814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373814u;
label_373814:
    // 0x373814: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x373814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373818: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x373818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37381c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x37381Cu;
    SET_GPR_U32(ctx, 31, 0x373824u);
    ctx->pc = 0x373820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37381Cu;
    // 0x373820: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37381Cu, 0x373824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373824u;
label_373824:
    // 0x373824: 0x27c35a68  addiu       $v1, $fp, 0x5A68
    ctx->pc = 0x373824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 23144));
    // 0x373828: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x373828u;
    SET_GPR_U32(ctx, 31, 0x373830u);
    ctx->pc = 0x37382Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373828u;
    // 0x37382c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x373828u, 0x373830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373830u;
label_373830:
    // 0x373830: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x373830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373834: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x373834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373838: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x373838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37383c: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x37383Cu;
    SET_GPR_U32(ctx, 31, 0x373844u);
    ctx->pc = 0x373840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37383Cu;
    // 0x373840: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x37383Cu, 0x373844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373844u;
label_373844:
    // 0x373844: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x373844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373848: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x373848u;
    SET_GPR_U32(ctx, 31, 0x373850u);
    ctx->pc = 0x37384Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373848u;
    // 0x37384c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x373848u, 0x373850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373850u;
label_373850:
    // 0x373850: 0x12800026  beqz        $s4, . + 4 + (0x26 << 2)
    ctx->pc = 0x373850u;
    {
        const bool branch_taken_0x373850 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x373854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373850u;
        // 0x373854: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373850) {
            ctx->pc = 0x3738ECu;
            goto label_3738ec;
        }
    }
    ctx->pc = 0x373858u;
    // 0x373858: 0x8ec50008  lw          $a1, 0x8($s6)
    ctx->pc = 0x373858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x37385c: 0x0  nop
    ctx->pc = 0x37385cu;
    // NOP
label_373860:
    // 0x373860: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x373860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373864: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x373864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373868: 0xc0fc940  jal         func_3F2500
    ctx->pc = 0x373868u;
    SET_GPR_U32(ctx, 31, 0x373870u);
    ctx->pc = 0x37386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373868u;
    // 0x37386c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2500u, 0x373868u, 0x373870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373870u;
label_373870:
    // 0x373870: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x373870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x373874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373878: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x373878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x37387c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x37387cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373880: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x373880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x373884: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x373884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x373888: 0xc0d4d6c  jal         func_3535B0
    ctx->pc = 0x373888u;
    SET_GPR_U32(ctx, 31, 0x373890u);
    ctx->pc = 0x37388Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373888u;
    // 0x37388c: 0x24840148  addiu       $a0, $a0, 0x148 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3535B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3535B0u, 0x373888u, 0x373890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373890u;
label_373890:
    // 0x373890: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x373890u;
    {
        const bool branch_taken_0x373890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x373894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373890u;
        // 0x373894: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373890) {
            ctx->pc = 0x3738E0u;
            goto label_3738e0;
        }
    }
    ctx->pc = 0x373898u;
    // 0x373898: 0xc117a02  jal         func_45E808
    ctx->pc = 0x373898u;
    SET_GPR_U32(ctx, 31, 0x3738A0u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x373898u, 0x3738A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3738A0u;
label_3738a0:
    // 0x3738a0: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3738A0u;
    SET_GPR_U32(ctx, 31, 0x3738A8u);
    ctx->pc = 0x3738A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3738A0u;
    // 0x3738a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3738A0u, 0x3738A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3738A8u;
label_3738a8:
    // 0x3738a8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3738a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3738ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3738acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3738b0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x3738b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3738b4: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3738B4u;
    SET_GPR_U32(ctx, 31, 0x3738BCu);
    ctx->pc = 0x3738B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3738B4u;
    // 0x3738b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3738B4u, 0x3738BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3738BCu;
label_3738bc:
    // 0x3738bc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3738bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3738c0: 0xc0d662a  jal         func_3598A8
    ctx->pc = 0x3738C0u;
    SET_GPR_U32(ctx, 31, 0x3738C8u);
    ctx->pc = 0x3738C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3738C0u;
    // 0x3738c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3598A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3598A8u, 0x3738C0u, 0x3738C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3738C8u;
label_3738c8:
    // 0x3738c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3738c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3738cc: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3738CCu;
    SET_GPR_U32(ctx, 31, 0x3738D4u);
    ctx->pc = 0x3738D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3738CCu;
    // 0x3738d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3738CCu, 0x3738D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3738D4u;
label_3738d4:
    // 0x3738d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3738d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3738d8: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x3738D8u;
    SET_GPR_U32(ctx, 31, 0x3738E0u);
    ctx->pc = 0x3738DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3738D8u;
    // 0x3738dc: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3738D8u, 0x3738E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3738E0u;
label_3738e0:
    // 0x3738e0: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x3738e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x3738e4: 0x5440ffde  bnel        $v0, $zero, . + 4 + (-0x22 << 2)
    ctx->pc = 0x3738E4u;
    {
        const bool branch_taken_0x3738e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3738e4) {
            ctx->pc = 0x3738E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3738E4u;
            // 0x3738e8: 0x8ec50008  lw          $a1, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x373860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_373860;
        }
    }
    ctx->pc = 0x3738ECu;
label_3738ec:
    // 0x3738ec: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3738ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3738f0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3738f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3738f4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3738f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3738f8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3738f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3738fc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3738fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x373900: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x373900u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x373904: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x373904u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x373908: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x373908u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37390c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x37390cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x373910: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x373910u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x373914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x373914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x373918: 0x3e00008  jr          $ra
    ctx->pc = 0x373918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373918u;
        // 0x37391c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373920u;
}
