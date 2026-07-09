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

// Function: FUN_0068e7c0
// Address: 0x68e7c0 - 0x68e8f0
void FUN_0068e7c0_0x68e7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068e7c0_0x68e7c0");
#endif

    switch (ctx->pc) {
        case 0x68e7e4u: goto label_68e7e4;
        case 0x68e7fcu: goto label_68e7fc;
        case 0x68e80cu: goto label_68e80c;
        case 0x68e848u: goto label_68e848;
        case 0x68e864u: goto label_68e864;
        case 0x68e880u: goto label_68e880;
        case 0x68e89cu: goto label_68e89c;
        case 0x68e8b8u: goto label_68e8b8;
        case 0x68e8d4u: goto label_68e8d4;
        default: break;
    }

    ctx->pc = 0x68e7c0u;

    // 0x68e7c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x68e7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x68e7c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x68e7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x68e7c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x68e7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x68e7cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x68e7ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e7d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x68e7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x68e7d4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x68e7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x68e7d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68e7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68e7dc: 0xc177e72  jal         func_5DF9C8
    ctx->pc = 0x68E7DCu;
    SET_GPR_U32(ctx, 31, 0x68E7E4u);
    ctx->pc = 0x68E7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E7DCu;
    // 0x68e7e0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9C8u, 0x68E7DCu, 0x68E7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E7E4u;
label_68e7e4:
    // 0x68e7e4: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x68E7E4u;
    {
        const bool branch_taken_0x68e7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E7E4u;
        // 0x68e7e8: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e7e4) {
            ctx->pc = 0x68E8D4u;
            goto label_68e8d4;
        }
    }
    ctx->pc = 0x68E7ECu;
    // 0x68e7ec: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x68e7ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x68e7f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x68e7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x68e7f4: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x68E7F4u;
    SET_GPR_U32(ctx, 31, 0x68E7FCu);
    ctx->pc = 0x68E7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E7F4u;
    // 0x68e7f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x68E7F4u, 0x68E7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E7FCu;
label_68e7fc:
    // 0x68e7fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x68e7fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e800: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68e800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e804: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x68E804u;
    SET_GPR_U32(ctx, 31, 0x68E80Cu);
    ctx->pc = 0x68E808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E804u;
    // 0x68e808: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x68E804u, 0x68E80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E80Cu;
label_68e80c:
    // 0x68e80c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x68e80cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e810: 0x2e620010  sltiu       $v0, $s3, 0x10
    ctx->pc = 0x68e810u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x68e814: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x68E814u;
    {
        const bool branch_taken_0x68e814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E814u;
        // 0x68e818: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e814) {
            ctx->pc = 0x68E8D4u;
            goto label_68e8d4;
        }
    }
    ctx->pc = 0x68E81Cu;
    // 0x68e81c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x68e81cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x68e820: 0x2442d2d0  addiu       $v0, $v0, -0x2D30
    ctx->pc = 0x68e820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955728));
    // 0x68e824: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68e824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68e828: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68e828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68e82c: 0x800008  jr          $a0
    ctx->pc = 0x68E82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68E834u: goto label_68e834;
            case 0x68E850u: goto label_68e850;
            case 0x68E86Cu: goto label_68e86c;
            case 0x68E888u: goto label_68e888;
            case 0x68E8A4u: goto label_68e8a4;
            case 0x68E8C0u: goto label_68e8c0;
            case 0x68E8D4u: goto label_68e8d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E82Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68E834u;
label_68e834:
    // 0x68e834: 0x3c06008e  lui         $a2, 0x8E
    ctx->pc = 0x68e834u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)142 << 16));
    // 0x68e838: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x68e838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e83c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x68e83cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e840: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68E840u;
    SET_GPR_U32(ctx, 31, 0x68E848u);
    ctx->pc = 0x68E844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E840u;
    // 0x68e844: 0x24c6d250  addiu       $a2, $a2, -0x2DB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68E840u, 0x68E848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E848u;
label_68e848:
    // 0x68e848: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x68E848u;
    {
        const bool branch_taken_0x68e848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E848u;
        // 0x68e84c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e848) {
            ctx->pc = 0x68E8D8u;
            goto label_68e8d8;
        }
    }
    ctx->pc = 0x68E850u;
label_68e850:
    // 0x68e850: 0x3c06008e  lui         $a2, 0x8E
    ctx->pc = 0x68e850u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)142 << 16));
    // 0x68e854: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x68e854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e858: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x68e858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e85c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68E85Cu;
    SET_GPR_U32(ctx, 31, 0x68E864u);
    ctx->pc = 0x68E860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E85Cu;
    // 0x68e860: 0x24c6d260  addiu       $a2, $a2, -0x2DA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68E85Cu, 0x68E864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E864u;
label_68e864:
    // 0x68e864: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x68E864u;
    {
        const bool branch_taken_0x68e864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E864u;
        // 0x68e868: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e864) {
            ctx->pc = 0x68E8D8u;
            goto label_68e8d8;
        }
    }
    ctx->pc = 0x68E86Cu;
label_68e86c:
    // 0x68e86c: 0x3c06008e  lui         $a2, 0x8E
    ctx->pc = 0x68e86cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)142 << 16));
    // 0x68e870: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x68e870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e874: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x68e874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e878: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68E878u;
    SET_GPR_U32(ctx, 31, 0x68E880u);
    ctx->pc = 0x68E87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E878u;
    // 0x68e87c: 0x24c6d270  addiu       $a2, $a2, -0x2D90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68E878u, 0x68E880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E880u;
label_68e880:
    // 0x68e880: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x68E880u;
    {
        const bool branch_taken_0x68e880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E880u;
        // 0x68e884: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e880) {
            ctx->pc = 0x68E8D8u;
            goto label_68e8d8;
        }
    }
    ctx->pc = 0x68E888u;
label_68e888:
    // 0x68e888: 0x3c06008e  lui         $a2, 0x8E
    ctx->pc = 0x68e888u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)142 << 16));
    // 0x68e88c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x68e88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e890: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x68e890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e894: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68E894u;
    SET_GPR_U32(ctx, 31, 0x68E89Cu);
    ctx->pc = 0x68E898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E894u;
    // 0x68e898: 0x24c6d288  addiu       $a2, $a2, -0x2D78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68E894u, 0x68E89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E89Cu;
label_68e89c:
    // 0x68e89c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x68E89Cu;
    {
        const bool branch_taken_0x68e89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E89Cu;
        // 0x68e8a0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e89c) {
            ctx->pc = 0x68E8D8u;
            goto label_68e8d8;
        }
    }
    ctx->pc = 0x68E8A4u;
label_68e8a4:
    // 0x68e8a4: 0x3c06008e  lui         $a2, 0x8E
    ctx->pc = 0x68e8a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)142 << 16));
    // 0x68e8a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x68e8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e8ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x68e8acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e8b0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68E8B0u;
    SET_GPR_U32(ctx, 31, 0x68E8B8u);
    ctx->pc = 0x68E8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E8B0u;
    // 0x68e8b4: 0x24c6d2a0  addiu       $a2, $a2, -0x2D60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68E8B0u, 0x68E8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E8B8u;
label_68e8b8:
    // 0x68e8b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x68E8B8u;
    {
        const bool branch_taken_0x68e8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E8B8u;
        // 0x68e8bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e8b8) {
            ctx->pc = 0x68E8D8u;
            goto label_68e8d8;
        }
    }
    ctx->pc = 0x68E8C0u;
label_68e8c0:
    // 0x68e8c0: 0x3c06008e  lui         $a2, 0x8E
    ctx->pc = 0x68e8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)142 << 16));
    // 0x68e8c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x68e8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e8c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x68e8c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e8cc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68E8CCu;
    SET_GPR_U32(ctx, 31, 0x68E8D4u);
    ctx->pc = 0x68E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E8CCu;
    // 0x68e8d0: 0x24c6d2b0  addiu       $a2, $a2, -0x2D50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68E8CCu, 0x68E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E8D4u;
label_68e8d4:
    // 0x68e8d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x68e8d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_68e8d8:
    // 0x68e8d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x68e8d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68e8dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x68e8dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68e8e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x68e8e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e8e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68e8e8: 0x3e00008  jr          $ra
    ctx->pc = 0x68E8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E8E8u;
        // 0x68e8ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E8F0u;
}
